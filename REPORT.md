# Ciora AG Bridge v0.1.7 — Reverse Engineering Report (Binari + Fitur)

Target: `Ciora.AG.Bridge.v0.1.7.exe` (nama asli `Ciora AG Bridge.exe`)
SHA-256: `62cdaf3adcc77dfc159ce9d9253f58bc790bdf22d611358f9c523e8066b51af8` (cocok dengan release notes v0.1.7)
Repo distribusi: https://github.com/mudrikam/ciora-ag-bridge-release
Tools: REA 7.2.0 + Ghidra 12.2 (headless), ekstraksi asset Tauri, dekompilasi terarah.

## 1. Identitas & integritas
- PE32+ GUI x86-64, 11.214.336 byte, 6 section (.text 0x140001000–0x1407cc000, .rdata, .data, .pdata, .rsrc, .reloc), stripped.
- Authenticode/certificate: tidak ada (unsigned). Debug record ada.
- Hardening: DYNAMIC_BASE on, NX on, CFG on; FORCE_INTEGRITY/SEH off.
- Runtime: Tauri 2.13.0 (Rust) + WebView2. Crate terdeteksi antara lain: reqwest, http 1.6.0, h2 0.4.21, tauri-plugin-store 2.5.1, tauri-plugin-opener.
- Build path: `C:\Users\mudri\.cargo\...`; Rust toolchain hash `59807616e1fa2540724bfbac14d7976d7e4a3860`.
- Ghidra inventory: 31.742 procedure, 3.391 string.

## 2. Frontend (React, embedded, brotli di .rdata)
Asset yang diekstrak:
- `/assets/index-48CbU2Xn.js` — 233.344 byte
- `/assets/index-Cb-H11D-.css` — 4.837 byte
- `/icon.png`, `/antigravity.svg`

Command Tauri yang dipanggil UI: `status`, `pair_begin`, `pair_poll`, `unpair`, `get_keys`, `get_models`, `get_balance`, `connect`, `disconnect`, `open_ide`, `save_selection`, `set_always_on_top`.

Perilaku UI: `status` polling 700 ms; `get_balance` polling 30 s; `pair_poll` 3 s.

## 3. Fitur & alur end-to-end (backend diverifikasi via string + dekompilasi)

### 3.1 Pairing akun (device-code flow)
- UI: tombol "Hubungkan Akun Ciora AI Gateway" → `pair_begin` → tampil `user_code`, lalu `pair_poll` tiap 3 detik.
- Backend (src/lib.rs): `POST https://ciora.id/api/v1/auth/device/code` dengan identitas klien:
  `client_id = AGY`, `User-Agent: CioraBridge/0.1.0`, `platform: Windows`, `client_name/device_name: AGY Ciora Bridge`.
  Response berisi `device_code`, `user_code`, `verification_uri_complete`.
- Browser dibuka ke halaman verifikasi (`ciora.id/pair`); user login & approve.
- `pair_poll` memanggil `POST /api/v1/auth/device/token` dengan `device_code`; status: pending / approved / expired / denied.
- Saat approved: `access_token` disimpan lokal (tauri-plugin-store, JSON biasa).
- Error string: `pair code: HTTP ...`, `belum mulai pairing`.

### 3.2 Manajemen akun & saldo
- `get_balance`: `GET https://ciora.id/api/auth/me` (Bearer access_token) → field `balanceIdr`.
  UI menampilkan `Rp <angka>` di header, refresh 30 s.
- `unpair`: menghapus token/pairing (UI tombol logout) → status kembali belum paired.

### 3.3 Daftar API key
- `get_keys`: `GET https://ciora.id/api/api-keys/me` (Bearer) → array `apiKeys`.
  Struct `ApiKey` (id, name, keyLast4, + field lain: `max_output_tokens`, `client_id`, `client_name`, `device_name`, `platform`).
- UI menampilkan `${name} · …${keyLast4}`, diurut nama. Pemilihan disimpan via `save_selection`.

### 3.4 Daftar model per key
- `get_models{keyId}`: ambil kunci penuh via `GET https://ciora.id/api/api-keys/{id}/reveal`, lalu
  `GET https://ciora.id/v1/models` dengan key tersebut → daftar model (id, name, dll).
- Default: `ciora-ai-free`, jika tidak ada → model pertama.
- Validasi saat connect: string error `"<model> tidak tersedia di katalog ciora.id untuk key ini"`.
- UI mem-filter berdasarkan nama/id; `save_selection` menyimpan keyId/keyName/model.

### 3.5 Connect (mode Ciora)
- `connect{keyId, model}`:
  - reveal API key penuh (endpoint /reveal), simpan pilihan aktif.
  - set flag mode bridge ke `custom` (global `DAT_140a43880 != 0`).
  - tulis ke settings Antigravity: `jetski.cloudCodeUrl = "http://127.0.0.1:50999"`.
- UI: "Tersambung. Tutup lalu buka IDE lewat tombol di bawah." (IDE perlu restart agar membaca settings).
- Settings path dibangun dari `%APPDATA%` + `Antigravity IDE` atau `Antigravity` + `settings.json`.
  Penulisan: serialize JSON ke `json.tmp` lalu rename/swap atomik (`write settings`, `swap settings`).
- Dekompilasi `FUN_140449ef0` (`src\settings.rs`) mengonfirmasi:
  - param connect=1: insert key `jetski.cloudCodeUrl` value `"http://127.0.0.1:50999"`;
  - param disconnect=0: remove key tersebut;
  - semua lewat `json.tmp` → swap.

### 3.6 Disconnect (mode Google/passthrough)
- `disconnect`: hapus `jetski.cloudCodeUrl` dari settings.json; set flag mode `google`.
- UI: "Terputus. Buka ulang IDE lewat tombol di bawah."
- Alasan desain (terlihat di backend): IDE yang masih terbuka tetap menunjuk bridge, jadi bridge harus tetap melayani dengan meneruskan ke Google sampai IDE di-restart.
  Error string `setting tidak berubah` dipakai saat settings sudah sesuai.

### 3.7 Bridge HTTP lokal (backend inti)
- Listener hanya di `127.0.0.1` port `50999` (string bind `127.0.0.1`, URL `http://127.0.0.1:50999`; port di-hardcode).
- `GET /health` (terdekompilasi): balas HTTP 200 JSON `{"status":"ok","mode":"custom"|"google"}`.
  Mode ditentukan global flag koneksi; bukan secret.
- Handler utama (src/bridge/mod.rs, FUN_14045b870) memilih jalur:
  - **mode google** (belum connect): proxy ke `https://daily-cloudcode-pa.googleapis.com`,
    meneruskan header `x-goog-api-key`, mendukung path `...:streamGenerateContent` dan `text/event-stream`,
    menambah `Cache-Control: no-cache`, `X-Accel-Buffering: no`, tulis chunked/keep-alive.
  - **mode custom**: request Gemini dari Antigravity dikonversi ke format OpenAI lalu dikirim ke gateway Ciora
    (`/chat/completions`), header `Authorization: Bearer <API key>`, `Content-Type: application/json`,
    `Accept-Encoding: identity`, `User-Agent: Mozilla/5.0 (Windows NT 10.0; Win64; x64)`.
- Kegagalan upstream → string `upstream unreachable` (`reqwest client` error).

### 3.8 Translasi protokol Gemini ↔ OpenAI (src/bridge/custom.rs)
String field yang dipakai + dekompilasi parsial mengonfirmasi:
- Request Gemini → OpenAI:
  - `contents[]` (`role` user/assistant, `parts`) → `messages`; `systemInstruction` → system message.
  - part `functionCall{name,args}` → assistant `tool_calls[]` dengan `id` berawalan `call_` dan `function.arguments` JSON.
  - part `functionResponse` → message tool.
  - `inlineData` / `fileData` → diteruskan (attachment/gambar).
  - `generationConfig`: `temperature`, `maxOutputTokens` → `max_tokens`, `topP` → `top_p`, `topK`/`stop`/`max_token` (variasi).
  - `tools[].functionDeclarations[]` → `tools[].function` (`name`, `parameters`).
- Response OpenAI → Gemini:
  - `choices[].delta` / `choices[].message` → `candidates[].content.parts[].text`; `role` → model/assistant.
  - `delta.reasoning_content` → part dengan flag `thought` (thinking).
  - `tool_calls[].function{name,arguments}` → `functionCall{name,args}` (argumen di-parse; kosong → `{}`).
  - `finish_reason` `STOP` → `finishReason: STOP`.
  - `usage`: `prompt_tokens` → `promptTokenCount`, `completion_tokens` → `candidatesTokenCount`, `total_tokens` → `totalTokenCount` (usageMetadata).
  - Streaming: parse baris SSE `data: ...` dari upstream, buffer potongan, emit event SSE ke Antigravity.
- Debug: env `AGY_DEBUG_PAYLOAD` → dump payload request ke `last_payload.json`.

### 3.9 Katalog model (src/bridge/catalog.rs)
- String konstanta: `MODEL_PLACEHOLDER_M408..M430`, `defaultAgentModelId`, `agentModelSorts`, `base object`, `supportsThinking`.
- Mapping nama: `Gemini 4 Pro`, `Gemini 4 Flash`, `Gemini 3.1 Pro`, `Gemini 3.1 Flash`, `Gemini 3 Pro`, `Gemini 3 Flash`, `Gemini 2.5 Pro`, `Gemini 2.5 Flash`.
- Fungsi: menyelaraskan katalog/model placeholder Antigravity dengan model Ciora yang dipilih; log error `catalog models`.

### 3.10 Buka IDE & window
- `open_ide{which}` mencari exe di `%LOCALAPPDATA%`:
  - `Programs\Antigravity\Antigravity.exe`
  - `Programs\antigravity\Antigravity.exe`
  - `Programs\Antigravity IDE\Antigravity IDE.exe`
  - `Programs\Antigravity IDE\Antigravity.exe`
  lalu menjalankannya lewat opener plugin. Error: `Antigravity tidak ditemukan...`, `Antigravity IDE tidak ditemukan...`.
- `set_always_on_top{on}`: toggle window always-on-top; error `window tidak ditemukan`.
- `status`: return `{paired, connected, key_id, key_name, model, activity_ms}`.
  `activity_ms` diperbarui tiap request yang dilayani bridge; UI menyalakan titik (live) jika `< 2500 ms`.
- Diagnostik: crash log `%APPDATA%\Ciora AG Bridge\crash.log`; `Detail teknis tersimpan di ...`.

## 4. Penyimpanan & data
- Access token + pilihan key/model: tauri-plugin-store (file JSON di direktori app; tidak terenkripsi/DPAPI).
- Settings Antigravity: `%APPDATA%\Antigravity IDE\settings.json` (fallback `%APPDATA%\Antigravity\settings.json`), key `jetski.cloudCodeUrl`.
- `json.tmp` untuk penulisan atomik.
- Crash log: `%APPDATA%\Ciora AG Bridge\crash.log`.

## 5. Penilaian keamanan
- Hash cocok rilis resmi; tidak ada Authenticode (unsigned) → SmartScreen.
- Jaringan keluar hanya: `https://ciora.id`, `https://daily-cloudcode-pa.googleapis.com`, dan loopback `127.0.0.1:50999`.
- Tidak ada plugin updater, autostart, atau eksekusi shell; string powershell/cmd berasal dari tauri-plugin-opener.
- Bridge loopback tidak menampilkan mekanisme autentikasi; `/health` mengembalikan status tanpa auth.
  Semua proses lokal bisa mengakses `127.0.0.1:50999`; saat mode custom, ini berpotensi memakai API key/saldo pemilik (perlu di-threat-model).
- Store token lokal plaintext (bukan Windows Credential Manager/DPAPI).
- README menyatakan "tidak ada file diubah" — tidak akurat: `settings.json` Antigravity dimodifikasi (bukan binary-nya).
- Kode tidak memakai persistence/registry/autoupdate (tidak ditemukan string terkait).

## 6. Bukti dekompilasi (alamat VA)
- `FUN_140449ef0` (settings): string `jetski.cloudCodeUrl`, `http://127.0.0.1:50999`, `APPDATA`, `Antigravity IDE`, `Antigravity`, `settings.json`, `json.tmp`, `write settings`, `swap settings`; logika insert/remove berdasarkan param_2.
- `FUN_14045b870` (bridge/mod.rs): cek path `/health` → `{"status":"ok","mode":...}`; percabangan mode `custom`/`google`; `https://daily-cloudcode-pa.googleapis.com`; `streamGenerateContent`; `event-stream`; `upstream unreachable`.
- `FUN_140466020` (custom.rs): parse `choices`, `tool_calls`, `function.name`, `function.arguments`.

## 7. Limitasi
- Ghidra pseudocode Rust hasil monomorphized/async sangat noisy; protokol dikonfirmasi dari kombinasi string, dekompilasi terarah, dan frontend JS.
- Engine Ghidra tidak diikutsertakan dalam repo; alat dan bukti tersimpan lokal.

## 8. Artefak
- `frontend/index-48CbU2Xn.js`, `frontend/index-Cb-H11D-.css` (hasil ekstraksi brotli)
- `app-strings.txt` (string aplikasi relevan + offset)
- Evidence REA: `analyze2.json`, dekompilasi `settings`/`bridge` tersimpan di cache lokal.
