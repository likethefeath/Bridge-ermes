
void FUN_140449ef0(undefined8 *param_1,byte param_2)

{
  ushort *puVar1;
  longlong *plVar2;
  code *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  LPVOID pvVar8;
  longlong lVar9;
  char *pcVar10;
  HANDLE pvVar11;
  char *pcVar12;
  short *psVar13;
  undefined8 *puVar14;
  byte bVar15;
  byte bVar16;
  LPVOID pvVar17;
  char *pcVar18;
  char *pcVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  char *pcVar22;
  ulonglong uVar23;
  longlong lVar24;
  ulonglong uVar25;
  bool bVar26;
  longlong local_210 [3];
  char *local_1f8;
  char *pcStack_1f0;
  char *local_1e8;
  char *pcStack_1e0;
  char *local_1d8;
  char *pcStack_1d0;
  char *local_1c8;
  undefined8 *local_1b0;
  char local_1a8 [8];
  char *local_1a0;
  LPVOID local_198;
  longlong local_190;
  LPVOID local_188;
  undefined8 *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  char *local_158;
  char *pcStack_150;
  char *local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  char *local_118;
  char *local_110;
  char *local_108;
  LPVOID local_100;
  LPVOID local_f8;
  LPVOID local_f0;
  char *local_e8;
  longlong local_e0;
  char *local_d8;
  longlong local_d0;
  char *local_c8;
  char *pcStack_c0;
  char *local_b8;
  char *pcStack_b0;
  char *local_a8;
  char *pcStack_a0;
  char *local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  char *local_70;
  undefined8 *local_68;
  char *local_60;
  undefined8 *local_58;
  undefined1 local_4a;
  char local_49 [9];
  
  local_49[1] = -2;
  local_49[2] = -1;
  local_49[3] = -1;
  local_49[4] = -1;
  local_49[5] = -1;
  local_49[6] = -1;
  local_49[7] = -1;
  local_49[8] = -1;
  FUN_1406a0c60(&local_178,"APPDATA",7);
  if (local_178 != (char *)0x8000000000000001) {
                    /* WARNING: Subroutine does not return */
    FUN_1407b5380("APPDATA",7,&local_c8,&PTR_FUN_1407ec160,&DAT_1407e92b0);
  }
  local_68 = (undefined8 *)FUN_1406889c0(0,0x40);
  local_d8 = local_168;
  local_e0 = (longlong)uStack_170;
  if (local_68 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1407b2515(8,0x40);
  }
  local_70 = uStack_160;
  if (uStack_160 == (char *)0x0) {
    local_58 = (undefined8 *)0x1;
    pvVar8 = (LPVOID)0x1;
  }
  else {
    puVar7 = (undefined8 *)FUN_1406889c0(0,uStack_160);
    if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,uStack_160);
    }
    FUN_1407a73a0(puVar7,local_168,uStack_160);
    pvVar8 = (LPVOID)FUN_1406889c0(0,uStack_160);
    if (pvVar8 == (LPVOID)0x0) {
      local_1b0 = puVar7;
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,uStack_160);
    }
    local_58 = puVar7;
    FUN_1407a73a0(pvVar8,puVar7,uStack_160);
  }
  local_c8 = uStack_160;
  local_b8 = uStack_160;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0 & 0xffffffffffffff00);
  pcStack_c0 = pvVar8;
  FUN_14068e7f0(&local_c8,"Antigravity IDE",0xf);
  pcVar12 = local_b8;
  pcVar22 = pcStack_c0;
  local_f0 = pcStack_c0;
  local_110 = local_c8;
  if (local_b8 == (char *)0x0) {
    pvVar8 = (LPVOID)0x1;
  }
  else {
    pvVar8 = (LPVOID)FUN_1406889c0(0,local_b8);
    if (pvVar8 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,pcVar12);
    }
    FUN_1407a73a0(pvVar8,pcVar22,pcVar12);
  }
  local_c8 = pcVar12;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0 & 0xffffffffffffff00);
  pcStack_c0 = pvVar8;
  local_b8 = pcVar12;
  FUN_14068e7f0(&local_c8,"UserBuilderRequestRedirectStatus",4);
  pcVar12 = local_b8;
  pcVar22 = pcStack_c0;
  local_100 = pcStack_c0;
  local_108 = local_c8;
  if (local_b8 == (char *)0x0) {
    lVar9 = 1;
  }
  else {
    lVar9 = FUN_1406889c0(0,local_b8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,pcVar12);
    }
    FUN_1407a73a0(lVar9,pcVar22,pcVar12);
  }
  local_c8 = pcVar12;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0 & 0xffffffffffffff00);
  pcStack_c0 = (char *)lVar9;
  local_b8 = pcVar12;
  FUN_14068e7f0(&local_c8,"settings.json",0xd);
  pcVar22 = local_70;
  local_1f8 = local_b8;
  pcStack_1f0 = pcStack_b0;
  local_d0 = (longlong)pcStack_c0;
  local_60 = local_c8;
  if (local_70 == (char *)0x0) {
    pvVar8 = (LPVOID)0x1;
  }
  else {
    pvVar8 = (LPVOID)FUN_1406889c0(0,local_70);
    if (pvVar8 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,pcVar22);
    }
    FUN_1407a73a0(pvVar8,local_d8,pcVar22);
  }
  local_c8 = pcVar22;
  local_b8 = pcVar22;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0 & 0xffffffffffffff00);
  pcStack_c0 = pvVar8;
  FUN_14068e7f0(&local_c8,"Antigravity",0xb);
  pcVar12 = local_b8;
  pcVar22 = pcStack_c0;
  local_f8 = pcStack_c0;
  local_118 = local_c8;
  if (local_b8 == (char *)0x0) {
    pvVar8 = (LPVOID)0x1;
  }
  else {
    pvVar8 = (LPVOID)FUN_1406889c0(0,local_b8);
    if (pvVar8 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,pcVar12);
    }
    FUN_1407a73a0(pvVar8,pcVar22,pcVar12);
  }
  local_c8 = pcVar12;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0 & 0xffffffffffffff00);
  pcStack_c0 = pvVar8;
  local_b8 = pcVar12;
  FUN_14068e7f0(&local_c8,"UserBuilderRequestRedirectStatus",4);
  pcVar12 = local_b8;
  pcVar22 = pcStack_c0;
  local_188 = pcStack_c0;
  local_e8 = local_c8;
  if (local_b8 == (char *)0x0) {
    pcVar10 = (char *)0x1;
  }
  else {
    pcVar10 = (char *)FUN_1406889c0(0,local_b8);
    if (pcVar10 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,pcVar12);
    }
    FUN_1407a73a0(pcVar10,pcVar22,pcVar12);
  }
  local_c8 = pcVar12;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0 & 0xffffffffffffff00);
  local_180 = param_1;
  pcStack_c0 = pcVar10;
  local_b8 = pcVar12;
  FUN_14068e7f0(&local_c8,"settings.json",0xd);
  puVar7 = local_68;
  local_168 = local_b8;
  pcVar10 = local_168;
  uStack_160 = pcStack_b0;
  pcVar18 = uStack_160;
  local_178 = local_c8;
  pcVar22 = local_178;
  uStack_170 = pcStack_c0;
  pcVar12 = uStack_170;
  *local_68 = local_60;
  local_68[1] = local_d0;
  local_68[2] = local_1f8;
  local_68[3] = pcStack_1f0;
  local_178._0_4_ = SUB84(local_c8,0);
  local_178._4_4_ = (undefined4)((ulonglong)local_c8 >> 0x20);
  uStack_170._0_4_ = SUB84(pcStack_c0,0);
  uStack_170._4_4_ = (undefined4)((ulonglong)pcStack_c0 >> 0x20);
  local_168._0_4_ = SUB84(local_b8,0);
  local_168._4_4_ = (undefined4)((ulonglong)local_b8 >> 0x20);
  uStack_160._0_4_ = SUB84(pcStack_b0,0);
  uStack_160._4_4_ = (undefined4)((ulonglong)pcStack_b0 >> 0x20);
  *(undefined4 *)(local_68 + 4) = (undefined4)local_178;
  *(undefined4 *)((longlong)local_68 + 0x24) = local_178._4_4_;
  *(undefined4 *)(local_68 + 5) = (undefined4)uStack_170;
  *(undefined4 *)((longlong)local_68 + 0x2c) = uStack_170._4_4_;
  *(undefined4 *)(local_68 + 6) = (undefined4)local_168;
  *(undefined4 *)((longlong)local_68 + 0x34) = local_168._4_4_;
  *(undefined4 *)(local_68 + 7) = (undefined4)uStack_160;
  *(undefined4 *)((longlong)local_68 + 0x3c) = uStack_160._4_4_;
  local_178 = pcVar22;
  uStack_170 = pcVar12;
  local_168 = pcVar10;
  uStack_160 = pcVar18;
  if (local_e8 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_188);
  }
  puVar21 = local_58;
  pcVar12 = local_70;
  lVar9 = local_e0;
  pcVar22 = local_110;
  if (local_118 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_f8);
  }
  if (lVar9 != 0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_d8);
  }
  pvVar8 = local_f0;
  if (local_108 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_100);
  }
  if (pcVar22 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pvVar8);
  }
  if (pcVar12 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,puVar21);
  }
  local_118 = (char *)(CONCAT71(local_118._1_7_,param_2) ^ 1);
  puVar21 = puVar7 + 5;
  pcVar22 = &DAT_00000020;
  local_108 = (char *)0x0;
  local_110 = (char *)0x0;
  local_f0 = (LPVOID)CONCAT71(local_f0._1_7_,param_2);
LAB_14044a46a:
  lVar9 = (longlong)local_108 + 0x20;
  plVar2 = (longlong *)((longlong)puVar7 + (longlong)local_108);
  if (!SBORROW8(0,*plVar2)) {
    local_70 = *(char **)((longlong)puVar7 + (longlong)local_108 + 8);
    pcVar12 = *(char **)((longlong)puVar7 + (longlong)local_108 + 0x10);
    local_108 = (char *)lVar9;
    local_e0 = *plVar2;
    FUN_14048f5f0(local_1a8,local_70,pcVar12);
    local_d8 = pcVar12;
    if (param_2 == 0) {
      if (local_1a8[0] == '\x05') {
        local_e8 = local_1a0;
        if (local_1a0 != (char *)0x0) {
          local_f8 = local_198;
          pvVar8 = local_198;
          pcVar12 = local_1a0;
          local_60 = pcVar22;
          local_58 = puVar21;
          do {
            uVar23 = (ulonglong)*(ushort *)(pcVar12 + 0x272);
            lVar9 = (ulonglong)((uint)*(ushort *)(pcVar12 + 0x272) * 8) * 3;
            uVar25 = 0xffffffffffffffff;
            pcVar22 = pcVar12 + 0x168;
            do {
              if (lVar9 == 0) goto LAB_14044a633;
              uVar20 = *(ulonglong *)(pcVar22 + 0x10);
              lVar24 = uVar20 - 0x13;
              if (0x12 < uVar20) {
                uVar20 = 0x13;
              }
              iVar6 = memcmp("jetski.cloudCodeUrlsrc\\settings.rs",*(void **)(pcVar22 + 8),uVar20);
              lVar24 = -lVar24;
              if (iVar6 != 0) {
                lVar24 = (longlong)iVar6;
              }
              uVar25 = uVar25 + 1;
              lVar9 = lVar9 + -0x18;
              pcVar22 = pcVar22 + 0x18;
            } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
            uVar23 = uVar25;
            if (0 < lVar24 == lVar24 < 0) {
              local_d0 = CONCAT44(local_d0._4_4_,(int)local_f8 + 7);
              local_100 = (LPVOID)0x0;
              pvVar8 = local_f8;
              pcVar22 = local_e8;
              goto LAB_14044a689;
            }
LAB_14044a633:
            bVar26 = pvVar8 == (LPVOID)0x0;
            pvVar8 = (LPVOID)((longlong)pvVar8 + -1);
            puVar7 = local_68;
            puVar21 = local_58;
            pcVar22 = local_60;
            param_2 = (byte)local_f0;
            if (bVar26) break;
            pcVar12 = *(char **)(pcVar12 + uVar23 * 8 + 0x278);
          } while( true );
        }
      }
    }
    else {
      pcVar12 = (char *)FUN_1406889c0(0,0x16);
      if (pcVar12 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1407b23f6(1,0x16);
      }
      builtin_strncpy(pcVar12,"http://127.0.0.1:50999",0x16);
      local_c8 = (char *)CONCAT71(local_c8._1_7_,3);
      pcStack_c0 = (char *)0x16;
      pcStack_b0 = (char *)0x16;
      local_4a = 1;
      local_b8 = pcVar12;
      local_58 = (undefined8 *)FUN_1406730b0("jetski.cloudCodeUrlsrc\\settings.rs",0x13,local_1a8);
      FUN_1400ddde0(local_58);
      local_58[2] = local_b8;
      local_58[3] = pcStack_b0;
      *local_58 = local_c8;
      local_58[1] = pcStack_c0;
    }
    goto LAB_14044ab30;
  }
  local_108 = (char *)lVar9;
  if (lVar9 != 0x40) {
    uVar23 = (ulonglong)pcVar22 >> 5;
    do {
      if (puVar21[-1] != 0) {
        pvVar8 = (LPVOID)*puVar21;
        pvVar11 = GetProcessHeap();
        HeapFree(pvVar11,0,pvVar8);
      }
      puVar21 = puVar21 + 4;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
  }
  goto LAB_14044b0a1;
LAB_14044a689:
  uVar23 = (ulonglong)*(ushort *)(pcVar22 + 0x272);
  lVar9 = (ulonglong)((uint)*(ushort *)(pcVar22 + 0x272) * 8) * 3;
  uVar25 = 0xffffffffffffffff;
  pcVar12 = pcVar22 + 0x168;
  do {
    if (lVar9 == 0) goto LAB_14044a713;
    uVar20 = *(ulonglong *)(pcVar12 + 0x10);
    lVar24 = uVar20 - 0x13;
    if (0x12 < uVar20) {
      uVar20 = 0x13;
    }
    iVar6 = memcmp("jetski.cloudCodeUrlsrc\\settings.rs",*(void **)(pcVar12 + 8),uVar20);
    pvVar17 = local_f8;
    lVar24 = -lVar24;
    if (iVar6 != 0) {
      lVar24 = (longlong)iVar6;
    }
    uVar25 = uVar25 + 1;
    lVar9 = lVar9 + -0x18;
    pcVar12 = pcVar12 + 0x18;
  } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
  uVar23 = uVar25;
  if (0 < lVar24 != lVar24 < 0) {
LAB_14044a713:
    bVar26 = pvVar8 != (LPVOID)0x0;
    pvVar8 = (LPVOID)((longlong)pvVar8 + -1);
    if (bVar26) goto code_r0x00014044a71d;
    goto LAB_14044ab10;
  }
  local_49[0] = '\0';
  if (pvVar8 == (LPVOID)0x0) {
    uStack_170 = (char *)0x0;
    local_178 = pcVar22;
    local_168 = (char *)uVar25;
    FUN_14048f990(&local_c8,&local_178,local_49);
    pvVar17 = local_f8;
  }
  else {
    local_210[0] = *(longlong *)(pcVar22 + uVar25 * 8 + 0x278);
    uVar23 = (longlong)pvVar8 - 1;
    if (uVar23 != 0) {
      if ((uVar23 & 7) != 0) {
        uVar25 = 1;
        do {
          local_210[0] = *(longlong *)
                          (local_210[0] + 0x278 + (ulonglong)*(ushort *)(local_210[0] + 0x272) * 8);
          uVar23 = uVar25 + 1;
          bVar26 = uVar25 != ((byte)local_d0 & 7);
          uVar25 = uVar23;
        } while (bVar26);
        uVar23 = (longlong)pvVar8 - uVar23;
      }
      if (6 < (ulonglong)((longlong)local_f8 + (-2 - (longlong)local_100))) {
        do {
          lVar9 = *(longlong *)
                   (local_210[0] + 0x278 + (ulonglong)*(ushort *)(local_210[0] + 0x272) * 8);
          lVar9 = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          lVar9 = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          lVar9 = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          lVar9 = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          lVar9 = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          lVar9 = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          local_210[0] = *(longlong *)(lVar9 + 0x278 + (ulonglong)*(ushort *)(lVar9 + 0x272) * 8);
          uVar23 = uVar23 - 8;
        } while (uVar23 != 0);
      }
    }
    local_210[2] = (ulonglong)*(ushort *)(local_210[0] + 0x272) - 1;
    local_210[1] = 0;
    FUN_14048f990(&local_c8,local_210,local_49);
    local_1c8 = local_98;
    local_1d8 = local_a8;
    pcStack_1d0 = pcStack_a0;
    local_1e8 = local_b8;
    pcStack_1e0 = pcStack_b0;
    local_1f8 = local_c8;
    pcStack_1f0 = pcStack_c0;
    lVar9 = CONCAT44(uStack_8c,uStack_90);
    uVar23 = CONCAT44(uStack_7c,uStack_80);
    if (*(ushort *)(lVar9 + 0x272) <= uVar23) {
      do {
        puVar1 = (ushort *)(lVar9 + 0x270);
        uVar23 = (ulonglong)*puVar1;
        lVar9 = *(longlong *)(lVar9 + 0x160);
      } while (*(ushort *)(lVar9 + 0x272) <= *puVar1);
    }
    lVar24 = uVar23 * 0x20;
    pcVar22 = *(char **)(lVar9 + 0x178 + uVar23 * 0x18);
    puVar7 = (undefined8 *)(lVar9 + 0x168 + uVar23 * 0x18);
    pcVar12 = (char *)*puVar7;
    pcVar10 = (char *)puVar7[1];
    *(char **)(lVar9 + 0x178 + uVar23 * 0x18) = local_b8;
    puVar7 = (undefined8 *)(lVar9 + 0x168 + uVar23 * 0x18);
    *puVar7 = local_c8;
    puVar7[1] = pcStack_c0;
    pcVar18 = *(char **)(lVar9 + lVar24);
    pcVar19 = (char *)((undefined8 *)(lVar9 + lVar24))[1];
    puVar7 = (undefined8 *)(lVar9 + 0x10 + lVar24);
    pcVar4 = (char *)*puVar7;
    pcVar5 = (char *)puVar7[1];
    puVar7 = (undefined8 *)(lVar9 + 0x10 + lVar24);
    *puVar7 = pcStack_a0;
    puVar7[1] = local_98;
    *(undefined8 *)(lVar9 + lVar24) = pcStack_b0;
    ((undefined8 *)(lVar9 + lVar24))[1] = local_a8;
    local_c8 = pcVar12;
    pcStack_c0 = pcVar10;
    local_b8 = pcVar22;
    pcStack_b0 = pcVar18;
    local_a8 = pcVar19;
    pcStack_a0 = pcVar4;
    local_98 = pcVar5;
  }
  pcVar22 = local_e8;
  local_148 = local_98;
  local_158 = local_a8;
  pcStack_150 = pcStack_a0;
  local_168 = local_b8;
  local_190 = local_190 + -1;
  uStack_160 = pcStack_b0;
  local_178 = local_c8;
  uStack_170 = pcStack_c0;
  if (local_49[0] == '\x01') {
    if (pvVar17 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b5240("assertion failed: self.height > 0",0x21,
                    &PTR_s__rustc_59807616e1fa2540724bfbac1_140888de8);
    }
    local_1a0 = *(char **)(local_e8 + 0x278);
    local_198 = (LPVOID)((longlong)pvVar17 + -1);
    local_1a0[0x160] = '\0';
    local_1a0[0x161] = '\0';
    local_1a0[0x162] = '\0';
    local_1a0[0x163] = '\0';
    local_1a0[0x164] = '\0';
    local_1a0[0x165] = '\0';
    local_1a0[0x166] = '\0';
    local_1a0[0x167] = '\0';
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pcVar22);
  }
  pcVar19 = local_148;
  pcVar18 = pcStack_150;
  pcVar10 = local_158;
  pcVar12 = uStack_160;
  pcVar22 = uStack_170;
  if (SBORROW8(0,(longlong)local_178)) {
LAB_14044ab10:
    puVar7 = local_68;
    puVar21 = local_58;
    pcVar22 = local_60;
    param_2 = (byte)local_f0;
    goto LAB_14044ab30;
  }
  if (local_178 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,pcVar22);
  }
  puVar21 = local_58;
  pcVar22 = local_60;
  puVar7 = local_68;
  local_c8 = pcVar12;
  pcStack_c0 = pcVar10;
  local_b8 = pcVar18;
  pcStack_b0 = pcVar19;
  local_c8._0_1_ = (char)pcVar12;
  bVar26 = (char)local_c8 != '\x06';
  param_2 = (byte)local_f0;
  local_c8 = pcVar12;
  if (bVar26) {
    FUN_1400ddde0(&local_c8);
  }
LAB_14044ab30:
  pcVar12 = local_d8;
  lVar9 = FUN_14068f8f0(local_70,local_d8);
  if ((lVar9 != 0) && (local_c8 = (char *)FUN_140691060(lVar9), local_c8 != (char *)0x0)) {
    FUN_1405acaf0(&local_c8);
  }
  pcVar10 = pcVar12;
  psVar13 = (short *)FUN_14068e190(local_70);
  if ((psVar13 == (short *)0x0) || ((pcVar10 == (char *)0x2 && (*psVar13 == 0x2e2e)))) {
LAB_14044abe0:
    pcVar10 = pcVar12 + 9;
    pcVar18 = pcVar12;
  }
  else {
    pcVar18 = pcVar10;
    do {
      pcVar19 = pcVar18;
      if (pcVar19 == (char *)0x0) goto LAB_14044abe0;
      pcVar18 = pcVar19 + -1;
    } while (pcVar19[(longlong)psVar13 + -1] != '.');
    if (pcVar19 + -1 == (char *)0x0) goto LAB_14044abe0;
    pcVar18 = pcVar12 + -(longlong)(pcVar10 + -(longlong)pcVar19);
    if (pcVar12 < pcVar10 + -(longlong)pcVar19) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b5150(0,pcVar18,pcVar12,&PTR_s__rustc_59807616e1fa2540724bfbac1_1408834f0);
    }
    pcVar10 = pcVar18 + 8;
  }
  if ((longlong)pcVar10 < 0) {
    FUN_1407b2530();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (pcVar10 == (char *)0x0) {
    puVar14 = (undefined8 *)0x1;
  }
  else {
    puVar14 = (undefined8 *)FUN_1406889c0(0,pcVar10);
    if (puVar14 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,pcVar10);
    }
  }
  local_b8 = (char *)0x0;
  pcStack_b0._0_1_ = 1;
  local_c8 = pcVar10;
  pcStack_c0 = (char *)puVar14;
  if (pcVar10 < pcVar18) {
    FUN_1407bfb20(&local_c8,0,pcVar18,1,1);
LAB_14044ac43:
    pcVar10 = local_b8;
    FUN_1407a73a0((longlong)pcStack_c0 + (longlong)local_b8,local_70,pcVar18);
  }
  else {
    pcVar10 = (char *)0x0;
    if (pcVar18 != (char *)0x0) goto LAB_14044ac43;
  }
  local_b8 = pcVar18 + (longlong)pcVar10;
  pcStack_b0 = (char *)((ulonglong)pcStack_b0._1_7_ << 8);
  FUN_14068e2b0(&local_c8,"json.tmp",8);
  pcVar10 = local_b8;
  local_60 = local_c8;
  local_58 = (undefined8 *)pcStack_c0;
  pcVar18 = (char *)FUN_1406889c0(0,0x80);
  if (pcVar18 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_1407b23f6(1,0x80);
  }
  local_178 = (char *)0x80;
  local_168 = (char *)0x0;
  local_c8 = (char *)&local_178;
  pcStack_c0 = "  ";
  local_b8 = (char *)0x2;
  pcStack_b0 = (char *)0x0;
  local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
  uStack_170 = pcVar18;
  FUN_140482670(local_1a8,&local_c8);
  local_d0 = (longlong)local_178;
  if (SBORROW8(0,(longlong)local_178)) {
    local_c8 = uStack_170;
                    /* WARNING: Subroutine does not return */
    FUN_1407b5380("called `Result::unwrap()` on an `Err` value",0x2b,&local_c8,&PTR_FUN_1407ec300,
                  &DAT_1407e92f8);
  }
  local_e8 = uStack_170;
  pcVar18 = (char *)FUN_1406a3720(local_58,pcVar10,uStack_170,local_168);
  if (local_d0 != 0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_e8);
  }
  if (pcVar18 != (char *)0x0) {
    local_c8 = pcVar18;
                    /* WARNING: Subroutine does not return */
    FUN_1407b5380("write settings",0xe,&local_c8,&PTR_FUN_1407ec140,&DAT_1407e9320);
  }
  pcVar10 = (char *)FUN_1406a2340(local_58,pcVar10,local_70,pcVar12);
  if (pcVar10 != (char *)0x0) {
    local_c8 = pcVar10;
                    /* WARNING: Subroutine does not return */
    FUN_1407b5380("swap settings",0xd,&local_c8,&PTR_FUN_1407ec140,&DAT_1407e9348);
  }
  if (local_60 != (char *)0x0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_58);
  }
  FUN_14048f5f0(&local_1f8,local_70,pcVar12);
  if (((char)local_1f8 == '\x05') && (pcStack_1f0 != (char *)0x0)) {
    pcVar12 = pcStack_1f0;
    pcVar10 = local_1e8;
    local_60 = pcVar22;
    local_58 = puVar21;
    do {
      uVar23 = (ulonglong)*(ushort *)(pcVar12 + 0x272);
      lVar9 = (ulonglong)((uint)*(ushort *)(pcVar12 + 0x272) * 8) * 3;
      uVar25 = 0xffffffffffffffff;
      pcVar22 = pcVar12 + 0x168;
      do {
        if (lVar9 == 0) {
          goto LAB_14044aee0;
        }
        uVar20 = *(ulonglong *)(pcVar22 + 0x10);
        lVar24 = uVar20 - 0x13;
        if (0x12 < uVar20) {
          uVar20 = 0x13;
        }
        iVar6 = memcmp("jetski.cloudCodeUrlsrc\\settings.rs",*(void **)(pcVar22 + 8),uVar20);
        lVar24 = -lVar24;
        if (iVar6 != 0) {
          lVar24 = (longlong)iVar6;
        }
        uVar25 = uVar25 + 1;
        lVar9 = lVar9 + -0x18;
        pcVar22 = pcVar22 + 0x18;
      } while ((char)((0 < lVar24) - (lVar24 < 0)) == '\x01');
      if (0 < lVar24 == lVar24 < 0) {
        bVar15 = 1;
        param_2 = (byte)local_f0;
        goto LAB_14044af0f;
      }
      uVar23 = uVar25;
LAB_14044aee0:
      bVar26 = pcVar10 == (char *)0x0;
      pcVar10 = pcVar10 + -1;
      if (bVar26) goto LAB_14044b04d;
      pcVar12 = *(char **)(pcVar12 + uVar23 * 8 + 0x278);
    } while( true );
  }
  bVar15 = 0;
LAB_14044af16:
  FUN_14068fb00(&local_c8,local_70,pcVar12);
  if ((int)local_c8 == 2) {
    local_178 = (char *)0x2;
  }
  else {
    local_178 = local_c8;
    uStack_170 = pcStack_c0;
    local_128 = local_78;
    local_138 = local_88;
    uStack_134 = uStack_84;
    uStack_130 = uStack_80;
    uStack_12c = uStack_7c;
    local_148 = local_98;
    uStack_140 = uStack_90;
    uStack_13c = uStack_8c;
    local_158 = local_a8;
    pcStack_150 = pcStack_a0;
    local_168 = local_b8;
    uStack_160 = pcStack_b0;
    if (local_c8 != (char *)0x2) {
      bVar16 = 1;
      if (param_2 != bVar15) {
        pcVar12 = (char *)FUN_1406889c0(0,0x15);
        if (pcVar12 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_1407b23f6(1,0x15);
        }
        builtin_strncpy(pcVar12,"setting tidak berubah",0x15);
        *local_180 = 0x15;
        local_180[1] = pcVar12;
        local_180[2] = 0x15;
        FUN_1400ddde0(&local_1f8);
        FUN_1400ddde0(local_1a8);
        if (local_e0 != 0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,local_70);
        }
        if (local_108 != (char *)0x40) {
          uVar23 = (ulonglong)pcVar22 >> 5;
          do {
            if (puVar21[-1] != 0) {
              pvVar8 = (LPVOID)*puVar21;
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,pvVar8);
            }
            puVar21 = puVar21 + 4;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
        pvVar11 = GetProcessHeap();
        HeapFree(pvVar11,0,puVar7);
        return;
      }
      goto LAB_14044afe1;
    }
  }
  uStack_170 = pcStack_c0;
  FUN_1405acaf0(&uStack_170);
  bVar16 = bVar15 ^ (byte)local_118;
LAB_14044afe1:
  uVar23 = (ulonglong)bVar16;
  if (((ulonglong)local_110 & 1) != 0) {
    uVar23 = 1;
  }
  FUN_1400ddde0(&local_1f8);
  FUN_1400ddde0(local_1a8);
  if (local_e0 != 0) {
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,local_70);
  }
  pcVar22 = pcVar22 + -0x20;
  puVar21 = puVar21 + 4;
  local_110 = (char *)uVar23;
  if (local_108 == (char *)0x40) {
LAB_14044b0a1:
    pvVar11 = GetProcessHeap();
    HeapFree(pvVar11,0,puVar7);
    if (((ulonglong)local_110 & 1) != 0) {
      *(undefined1 *)(local_180 + 1) = 1;
      *local_180 = 0x8000000000000000;
      return;
    }
    pcVar22 = (char *)FUN_1406889c0(0,0x15);
    if (pcVar22 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1407b23f6(1,0x15);
    }
    builtin_strncpy(pcVar22,"setting tidak berubah",0x15);
    *local_180 = 0x15;
    local_180[1] = pcVar22;
    local_180[2] = 0x15;
    return;
  }
  goto LAB_14044a46a;
code_r0x00014044a71d:
  pcVar22 = *(char **)(pcVar22 + uVar23 * 8 + 0x278);
  local_100 = (LPVOID)((longlong)local_100 + 1);
  local_d0 = CONCAT44(local_d0._4_4_,
                      CONCAT31((int3)((ulonglong)local_d0 >> 8),(char)local_d0 + '\a'));
  goto LAB_14044a689;
LAB_14044b04d:
  bVar15 = 0;
  param_2 = (byte)local_f0;
LAB_14044af0f:
  puVar7 = local_68;
  puVar21 = local_58;
  pcVar22 = local_60;
  pcVar12 = local_d8;
  goto LAB_14044af16;
}

