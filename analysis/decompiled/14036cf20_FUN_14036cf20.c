// FUN_14036cf20 @ 14036cf20 size=1738

void FUN_14036cf20(undefined8 *param_1,longlong *param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  LPVOID pvVar4;
  code *pcVar5;
  ushort uVar6;
  longlong lVar7;
  HANDLE hHeap;
  LPVOID pvVar8;
  longlong lVar9;
  ushort uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  LPVOID pvVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  LPVOID local_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  LPVOID local_1a0;
  ulonglong local_198;
  LPVOID local_190;
  ulonglong local_188;
  LPVOID local_180;
  ulonglong local_178;
  ulonglong local_170;
  LPVOID local_168;
  ulonglong local_160;
  LPVOID local_158;
  ulonglong local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  ulonglong local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined1 *local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined8 *local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  ulonglong local_60;
  LPVOID local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar9 = *param_2;
  uVar11 = param_2[2];
  uVar10 = *(ushort *)(lVar9 + 0x3d2);
  lVar7 = uVar11 * 0x38;
  local_118 = *(undefined8 *)(lVar9 + 0x198 + lVar7);
  puVar2 = (undefined4 *)(lVar9 + 0x168 + lVar7);
  local_148 = *puVar2;
  uStack_144 = puVar2[1];
  uStack_140 = puVar2[2];
  uStack_13c = puVar2[3];
  puVar2 = (undefined4 *)(lVar9 + 0x178 + lVar7);
  local_138 = *puVar2;
  uStack_134 = puVar2[1];
  uStack_130 = puVar2[2];
  uStack_12c = puVar2[3];
  puVar2 = (undefined4 *)(lVar9 + 0x188 + lVar7);
  local_128 = *puVar2;
  uStack_124 = puVar2[1];
  uStack_120 = puVar2[2];
  uStack_11c = puVar2[3];
  local_d0 = param_3;
  FUN_140469a10(lVar9 + lVar7 + 0x168,lVar9 + lVar7 + 0x1a0,(~uVar11 + (ulonglong)uVar10) * 0x38);
  lVar7 = uVar11 * 0x20;
  puVar2 = (undefined4 *)(lVar9 + lVar7);
  uStack_110 = *puVar2;
  uStack_10c = puVar2[1];
  uStack_108 = puVar2[2];
  uStack_104 = puVar2[3];
  puVar2 = (undefined4 *)(lVar9 + 0x10 + lVar7);
  uStack_100 = *puVar2;
  uStack_fc = puVar2[1];
  uStack_f8 = puVar2[2];
  uStack_f4 = puVar2[3];
  FUN_140469a10(lVar9 + lVar7,lVar9 + lVar7 + 0x20,(~uVar11 + (ulonglong)uVar10) * 0x20);
  uVar6 = uVar10 - 1;
  *(ushort *)(lVar9 + 0x3d2) = uVar6;
  lVar7 = param_2[1];
  if (4 < uVar6) goto LAB_14036d1a4;
  lVar17 = *(longlong *)(lVar9 + 0x160);
  if (lVar17 == 0) {
LAB_14036d144:
    local_70 = lVar9;
    local_68 = lVar7;
    local_60 = uVar11;
  }
  else {
    lVar1 = lVar7 + 1;
    uVar14 = (ulonglong)*(ushort *)(lVar9 + 0x3d0);
    if (uVar14 == 0) {
      if (*(short *)(lVar17 + 0x3d2) == 0) {
        FUN_14046bfb0("internal error: entered unreachable code: empty internal node",0x7b,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577380);
LAB_14036d5fe:
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      uStack_80 = *(longlong *)(lVar17 + 0x3e0);
      local_98 = 0;
      uStack_90 = lVar9;
      if (0xb < (uint)uVar10 + (uint)*(ushort *)(uStack_80 + 0x3d2)) {
        local_a8 = lVar17;
        uStack_a0 = lVar1;
        local_88 = lVar7;
        local_78 = lVar7;
        FUN_14036dcc0(&local_a8,1);
        goto LAB_14036d144;
      }
      local_a8 = lVar17;
      uStack_a0 = lVar1;
      local_88 = lVar7;
      local_78 = lVar7;
      FUN_14036d9c0(&local_70,&local_a8,0,uVar11);
    }
    else {
      uStack_90 = *(longlong *)(lVar17 + 0x3d0 + uVar14 * 8);
      local_98 = uVar14 - 1;
      uStack_80 = lVar9;
      if (0xb < (uint)uVar6 + (uint)*(ushort *)(uStack_90 + 0x3d2) + 1) {
        local_a8 = lVar17;
        uStack_a0 = lVar1;
        local_88 = lVar7;
        local_78 = lVar7;
        FUN_14036d6c0(&local_a8,1);
        uVar11 = uVar11 + 1;
        goto LAB_14036d144;
      }
      local_a8 = lVar17;
      uStack_a0 = lVar1;
      local_88 = lVar7;
      local_78 = lVar7;
      FUN_14036d9c0(&local_70,&local_a8,1,uVar11);
    }
  }
  pvVar8 = *(LPVOID *)(local_70 + 0x160);
  uVar11 = local_60;
  lVar9 = local_70;
  lVar7 = local_68;
  if (pvVar8 != (LPVOID)0x0) {
    local_b0 = local_60;
    uVar10 = *(ushort *)((longlong)pvVar8 + 0x3d2);
    local_b8 = param_1;
    if (uVar10 < 5) {
      uVar11 = local_68 + 1;
      local_e0 = local_70;
      local_d8 = local_68;
      do {
        lVar7 = local_d8;
        lVar9 = local_e0;
        pvVar4 = *(LPVOID *)((longlong)pvVar8 + 0x160);
        if (pvVar4 == (LPVOID)0x0) {
          if (uVar10 == 0) {
            *local_d0 = 1;
          }
          break;
        }
        uVar14 = (ulonglong)uVar10;
        local_e8 = uVar11 + 1;
        uVar16 = (ulonglong)*(ushort *)((longlong)pvVar8 + 0x3d0);
        if (uVar16 == 0) {
          uVar10 = *(ushort *)((longlong)pvVar4 + 0x3d2);
          if (uVar10 == 0) {
            FUN_14046bfb0("internal error: entered unreachable code: empty internal node",0x7b,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577380);
            goto LAB_14036d5fe;
          }
          local_190 = *(LPVOID *)((longlong)pvVar4 + 0x3e0);
          local_1a8 = 0;
          uVar12 = uVar14 + *(ushort *)((longlong)local_190 + 0x3d2) + 1;
          local_1b8 = pvVar4;
          local_1b0 = local_e8;
          local_1a0 = pvVar8;
          local_198 = uVar11;
          local_188 = uVar11;
          if (0xb < uVar12) {
            FUN_14036dcc0(&local_1b8,5 - uVar14);
            break;
          }
          uVar16 = 0;
          pvVar13 = pvVar8;
          local_c0 = uVar14;
          local_58 = local_190;
          local_50 = (ulonglong)*(ushort *)((longlong)local_190 + 0x3d2);
        }
        else {
          local_168 = *(LPVOID *)((longlong)pvVar4 + uVar16 * 8 + 0x3d0);
          uVar16 = uVar16 - 1;
          uVar6 = *(ushort *)((longlong)local_168 + 0x3d2);
          local_180 = pvVar4;
          local_178 = local_e8;
          local_170 = uVar16;
          local_160 = uVar11;
          local_158 = pvVar8;
          local_150 = uVar11;
          if (0xb < (uint)uVar10 + (uint)uVar6 + 1) {
            FUN_14036d6c0(&local_180,5 - uVar14);
            break;
          }
          uVar12 = uVar6 + uVar14 + 1;
          uVar10 = *(ushort *)((longlong)pvVar4 + 0x3d2);
          pvVar13 = local_168;
          local_c0 = (ulonglong)uVar6;
          local_58 = pvVar8;
          local_50 = uVar14;
        }
        lVar7 = local_c0 + 1;
        uVar15 = (ulonglong)uVar10;
        *(short *)((longlong)pvVar13 + 0x3d2) = (short)uVar12;
        lVar9 = uVar16 * 0x38;
        local_78 = *(longlong *)((longlong)pvVar4 + lVar9 + 0x198);
        puVar2 = (undefined4 *)((longlong)pvVar4 + lVar9 + 0x168);
        local_a8._0_4_ = *puVar2;
        local_a8._4_4_ = puVar2[1];
        uStack_a0._0_4_ = puVar2[2];
        uStack_a0._4_4_ = puVar2[3];
        puVar2 = (undefined4 *)((longlong)pvVar4 + lVar9 + 0x178);
        local_98._0_4_ = *puVar2;
        local_98._4_4_ = puVar2[1];
        uStack_90._0_4_ = puVar2[2];
        uStack_90._4_4_ = puVar2[3];
        plVar3 = (longlong *)((longlong)pvVar4 + lVar9 + 0x188);
        local_88 = *plVar3;
        uStack_80 = plVar3[1];
        lVar17 = ~uVar16 + uVar15;
        local_c8 = uVar16;
        FUN_140469a10((longlong)pvVar4 + lVar9 + 0x168,(longlong)pvVar4 + lVar9 + 0x1a0,
                      lVar17 * 0x38);
        uVar11 = local_c0;
        lVar9 = local_c0 * 0x38;
        puVar2 = (undefined4 *)((longlong)pvVar13 + lVar9 + 0x168);
        *puVar2 = (undefined4)local_a8;
        puVar2[1] = local_a8._4_4_;
        puVar2[2] = (undefined4)uStack_a0;
        puVar2[3] = uStack_a0._4_4_;
        puVar2 = (undefined4 *)((longlong)pvVar13 + lVar9 + 0x178);
        *puVar2 = (undefined4)local_98;
        puVar2[1] = local_98._4_4_;
        puVar2[2] = (undefined4)uStack_90;
        puVar2[3] = uStack_90._4_4_;
        puVar2 = (undefined4 *)((longlong)pvVar13 + lVar9 + 0x188);
        *puVar2 = (undefined4)local_88;
        puVar2[1] = local_88._4_4_;
        puVar2[2] = (undefined4)uStack_80;
        puVar2[3] = uStack_80._4_4_;
        *(longlong *)((longlong)pvVar13 + lVar9 + 0x198) = local_78;
        FUN_140469a10((longlong)pvVar13 + lVar7 * 0x38 + 0x168,(longlong)local_58 + 0x168,
                      local_50 * 0x38);
        lVar9 = local_c8 * 0x20;
        local_a8 = *(longlong *)((longlong)pvVar4 + lVar9);
        uStack_a0 = ((longlong *)((longlong)pvVar4 + lVar9))[1];
        plVar3 = (longlong *)((longlong)pvVar4 + lVar9 + 0x10);
        local_98 = *plVar3;
        uStack_90 = plVar3[1];
        FUN_140469a10((LPVOID)((longlong)pvVar4 + lVar9),(longlong)pvVar4 + lVar9 + 0x20,
                      lVar17 * 0x20);
        uVar11 = (ulonglong)(uint)((int)uVar11 << 5);
        puVar2 = (undefined4 *)((longlong)pvVar13 + uVar11);
        *puVar2 = (undefined4)local_a8;
        puVar2[1] = local_a8._4_4_;
        puVar2[2] = (undefined4)uStack_a0;
        puVar2[3] = uStack_a0._4_4_;
        puVar2 = (undefined4 *)((longlong)pvVar13 + uVar11 + 0x10);
        *puVar2 = (undefined4)local_98;
        puVar2[1] = local_98._4_4_;
        puVar2[2] = (undefined4)uStack_90;
        puVar2[3] = uStack_90._4_4_;
        FUN_140469a10((ulonglong)(uint)((int)lVar7 << 5) + (longlong)pvVar13,local_58,
                      (int)local_50 << 5);
        uVar14 = local_c8 + 1;
        FUN_140469a10((longlong)pvVar4 + local_c8 * 8 + 0x3e0,(longlong)pvVar4 + local_c8 * 8 + 1000
                      ,lVar17 * 8);
        pvVar8 = local_58;
        uVar11 = local_e8;
        if (uVar14 < uVar15) {
          do {
            lVar9 = *(longlong *)((longlong)pvVar4 + uVar14 * 8 + 0x3d8);
            *(LPVOID *)(lVar9 + 0x160) = pvVar4;
            *(short *)(lVar9 + 0x3d0) = (short)uVar14;
            uVar14 = uVar14 + 1;
          } while (uVar15 != uVar14);
        }
        *(short *)((longlong)pvVar4 + 0x3d2) = *(short *)((longlong)pvVar4 + 0x3d2) + -1;
        if (1 < local_e8) {
          FUN_140469a10((longlong)pvVar13 + lVar7 * 8 + 0x3d8,(longlong)local_58 + 0x3d8,
                        local_50 * 8 + 8);
          do {
            lVar9 = *(longlong *)((longlong)pvVar13 + lVar7 * 8 + 0x3d8);
            *(LPVOID *)(lVar9 + 0x160) = pvVar13;
            *(short *)(lVar9 + 0x3d0) = (short)lVar7;
            lVar7 = lVar7 + 1;
          } while (uVar12 + 1 != lVar7);
        }
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,pvVar8);
        uVar10 = *(ushort *)((longlong)pvVar4 + 0x3d2);
        pvVar8 = pvVar4;
        lVar9 = local_e0;
        lVar7 = local_d8;
      } while (uVar10 < 5);
    }
    uVar11 = local_b0;
    param_1 = local_b8;
  }
LAB_14036d1a4:
  param_1[10] = CONCAT44(uStack_f4,uStack_f8);
  param_1[8] = CONCAT44(uStack_104,uStack_108);
  param_1[9] = CONCAT44(uStack_fc,uStack_100);
  param_1[6] = local_118;
  param_1[7] = CONCAT44(uStack_10c,uStack_110);
  param_1[4] = CONCAT44(uStack_124,local_128);
  param_1[5] = CONCAT44(uStack_11c,uStack_120);
  param_1[2] = CONCAT44(uStack_134,local_138);
  param_1[3] = CONCAT44(uStack_12c,uStack_130);
  *param_1 = CONCAT44(uStack_144,local_148);
  param_1[1] = CONCAT44(uStack_13c,uStack_140);
  param_1[0xb] = lVar9;
  param_1[0xc] = lVar7;
  param_1[0xd] = uVar11;
  return;
}


