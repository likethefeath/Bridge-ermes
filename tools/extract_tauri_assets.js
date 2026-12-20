const fs=require('fs'),zlib=require('zlib');
const b=fs.readFileSync('Ciora.AG.Bridge.v0.1.7.exe');
for (const [name, path] of [['index.js','/assets/index-48CbU2Xn.js'],['index.css','/assets/index-Cb-H11D-.css']]){
  const i=b.indexOf(path); if(i<0){console.log('missing',path);continue;}
  const p=i+path.length; let ok=false;
  for(let off=0; off<24; off++){
    try{ const out=zlib.brotliDecompressSync(b.subarray(p+off, p+off+8_000_000)); fs.writeFileSync('app/assets/'+name,out); console.log(name,'ok',out.length); ok=true; break;}catch(e){}
  }
  if(!ok) console.log(name,'fail');
}
// count embedded asset paths
const re=/\/assets\/[\w.-]+/g; const s=new Set(); let m; for(m of b.toString('latin1').matchAll(/\/assets\/[\w.-]+/g)) s.add(m[0]); console.log([...s]);
