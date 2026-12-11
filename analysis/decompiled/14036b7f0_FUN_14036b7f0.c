// FUN_14036b7f0 @ 14036b7f0 size=4335

void FUN_14036b7f0(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined1 *puVar1;
  ushort uVar2;
  ushort uVar3;
  LPVOID lpMem;
  longlong lVar4;
  longlong lVar5;
  LPVOID lpMem_00;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  HANDLE pvVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong *plVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  ulonglong uVar26;
  undefined4 uVar27;
  uint7 uVar29;
  longlong *plVar28;
  undefined7 uVar30;
  ulonglong uVar31;
  longlong *plVar32;
  ulonglong uVar33;
  bool bVar34;
  longlong *local_2e8;
  longlong *plStack_2e0;
  longlong *local_228;
  longlong *plStack_220;
  longlong *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  longlong *local_198;
  longlong *plStack_190;
  longlong *local_188;
  longlong *plStack_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  longlong *local_168;
  longlong *local_160;
  ulonglong local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  longlong *local_140;
  longlong *local_138;
  longlong *local_130;
  longlong *local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_d4;
  longlong *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong *local_90;
  longlong local_88;
  ulonglong local_80;
  ulonglong local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (*param_2 == 0) {
    lVar25 = *param_3;
    plVar21 = (longlong *)param_3[1];
    lVar19 = param_3[2];
    plVar22 = (longlong *)param_3[3];
    lVar4 = param_3[4];
    lVar7 = param_3[5];
    lVar8 = param_3[6];
    plVar17 = (longlong *)0x0;
  }
  else {
    lpMem = (LPVOID)param_3[5];
    local_a0 = param_4;
    local_58 = param_3;
    FUN_14036cd80(&local_198,*param_2,param_2[1],lpMem,param_3[6]);
    plVar21 = local_58;
    if ((char)local_198 == '\0') {
      if (*local_58 != 0) {
        lpMem_00 = (LPVOID)local_58[1];
        pvVar16 = GetProcessHeap();
        HeapFree(pvVar16,0,lpMem_00);
      }
      param_4 = local_a0;
      if (plVar21[4] != 0) {
        pvVar16 = GetProcessHeap();
        HeapFree(pvVar16,0,lpMem);
      }
      goto LAB_14036ba13;
    }
    lVar25 = *local_58;
    plVar21 = (longlong *)local_58[1];
    lVar19 = local_58[2];
    plVar22 = (longlong *)local_58[3];
    lVar4 = local_58[4];
    lVar7 = local_58[5];
    lVar8 = local_58[6];
    plVar17 = plStack_190;
    param_4 = local_a0;
    plStack_2e0 = plStack_180;
    local_2e8 = local_188;
  }
  if (lVar25 == -1) {
    plStack_180 = plVar22;
    plStack_190 = plVar21;
LAB_14036ba13:
    lVar25 = plStack_190[(longlong)plStack_180 * 4];
    lVar19 = (plStack_190 + (longlong)plStack_180 * 4)[1];
    lVar4 = plStack_190[(longlong)plStack_180 * 4 + 2];
    lVar7 = (plStack_190 + (longlong)plStack_180 * 4 + 2)[1];
    lVar8 = *param_4;
    lVar24 = param_4[1];
    lVar5 = param_4[3];
    plStack_190[(longlong)plStack_180 * 4 + 2] = param_4[2];
    (plStack_190 + (longlong)plStack_180 * 4 + 2)[1] = lVar5;
    plStack_190[(longlong)plStack_180 * 4] = lVar8;
    (plStack_190 + (longlong)plStack_180 * 4)[1] = lVar24;
    param_1[2] = lVar4;
    param_1[3] = lVar7;
    *param_1 = lVar25;
    param_1[1] = lVar19;
    return;
  }
  lVar24 = *param_4;
  lVar5 = param_4[1];
  plVar18 = param_4 + 2;
  local_b8 = param_1;
  local_a8 = plVar17;
  local_98 = lVar5;
  local_88 = lVar24;
  if (plVar17 == (longlong *)0x0) {
    plVar17 = (longlong *)FUN_140361f10(0,0x3d8);
    if (plVar17 == (longlong *)0x0) {
      local_a0 = param_4;
      FUN_14046a644(8,0x3d8);
      goto LAB_14036c8f5;
    }
    plVar17[0x2c] = 0;
    *param_2 = (longlong)plVar17;
    param_2[1] = 0;
    *(undefined2 *)((longlong)plVar17 + 0x3d2) = 1;
    plVar17[0x2d] = lVar25;
    plVar17[0x2e] = (longlong)plVar21;
    plVar17[0x2f] = lVar19;
    plVar17[0x30] = (longlong)plVar22;
    plVar17[0x31] = lVar4;
    plVar17[0x32] = lVar7;
    plVar17[0x33] = lVar8;
    *plVar17 = lVar24;
    plVar17[1] = lVar5;
    lVar25 = param_4[3];
    plVar17[2] = *plVar18;
    plVar17[3] = lVar25;
    local_90 = param_2;
  }
  else {
    uVar2 = *(ushort *)((longlong)plVar17 + 0x3d2);
    uVar33 = (ulonglong)uVar2;
    local_1e0 = (undefined4)lVar19;
    uStack_1dc = (undefined4)((ulonglong)lVar19 >> 0x20);
    uStack_1d8 = SUB84(plVar22,0);
    uStack_1d4 = (undefined4)((ulonglong)plVar22 >> 0x20);
    local_1d0 = (undefined4)lVar4;
    uStack_1cc = (undefined4)((ulonglong)lVar4 >> 0x20);
    uStack_1c8 = (undefined4)lVar7;
    uStack_1c4 = (undefined4)((ulonglong)lVar7 >> 0x20);
    local_58 = plVar18;
    if (uVar33 < 0xb) {
      uVar23 = (longlong)plStack_2e0 + 1;
      plVar20 = plVar17 + (longlong)plStack_2e0 * 7 + 0x2d;
      if (uVar33 < uVar23) {
        plVar17[(longlong)plStack_2e0 * 7 + 0x33] = lVar8;
        plVar17[(longlong)plStack_2e0 * 7 + 0x31] = lVar4;
        plVar17[(longlong)plStack_2e0 * 7 + 0x32] = lVar7;
        plVar17[(longlong)plStack_2e0 * 7 + 0x2f] = lVar19;
        plVar17[(longlong)plStack_2e0 * 7 + 0x30] = (longlong)plVar22;
        *plVar20 = lVar25;
        plVar17[(longlong)plStack_2e0 * 7 + 0x2e] = (longlong)plVar21;
        local_198 = (longlong *)*plVar18;
        plStack_190 = (longlong *)param_4[3];
        local_90 = param_2;
      }
      else {
        local_90 = param_2;
        FUN_140469a10(plVar17 + uVar23 * 7 + 0x2d,plVar20,(uVar33 - (longlong)plStack_2e0) * 0x38);
        lVar24 = local_88;
        *plVar20 = lVar25;
        plVar17[(longlong)plStack_2e0 * 7 + 0x2e] = (longlong)plVar21;
        *(undefined4 *)(plVar17 + (longlong)plStack_2e0 * 7 + 0x2f) = local_1e0;
        *(undefined4 *)((longlong)plVar17 + (longlong)plStack_2e0 * 0x38 + 0x17c) = uStack_1dc;
        *(undefined4 *)(plVar17 + (longlong)plStack_2e0 * 7 + 0x30) = uStack_1d8;
        *(undefined4 *)((longlong)plVar17 + (longlong)plStack_2e0 * 0x38 + 0x184) = uStack_1d4;
        *(undefined4 *)(plVar17 + (longlong)plStack_2e0 * 7 + 0x31) = local_1d0;
        *(undefined4 *)((longlong)plVar17 + (longlong)plStack_2e0 * 0x38 + 0x18c) = uStack_1cc;
        *(undefined4 *)(plVar17 + (longlong)plStack_2e0 * 7 + 0x32) = uStack_1c8;
        *(undefined4 *)((longlong)plVar17 + (longlong)plStack_2e0 * 0x38 + 0x194) = uStack_1c4;
        plVar17[(longlong)plStack_2e0 * 7 + 0x33] = lVar8;
        local_198 = (longlong *)*local_58;
        plStack_190 = (longlong *)local_58[1];
        FUN_140469a10(plVar17 + uVar23 * 4,plVar17 + (longlong)plStack_2e0 * 4,
                      (uVar33 - (longlong)plStack_2e0) * 0x20);
      }
      plVar17[(longlong)plStack_2e0 * 4] = lVar24;
      plVar17[(longlong)plStack_2e0 * 4 + 1] = lVar5;
      plVar17[(longlong)plStack_2e0 * 4 + 2] = (longlong)local_198;
      (plVar17 + (longlong)plStack_2e0 * 4 + 2)[1] = (longlong)plStack_190;
      *(ushort *)((longlong)plVar17 + 0x3d2) = uVar2 + 1;
    }
    else {
      local_70 = plStack_2e0;
      if (&DAT_00000004 < plStack_2e0) {
        if (plStack_2e0 == (longlong *)&DAT_00000005) {
          uVar27 = 0;
          uVar33 = 5;
        }
        else {
          uVar29 = (uint7)(byte)(uVar2 >> 8);
          if (plStack_2e0 == (longlong *)&DAT_00000006) {
            uVar33 = 5;
            uVar27 = (undefined4)CONCAT71(uVar29,1);
            local_70 = (longlong *)0x0;
          }
          else {
            uVar33 = 6;
            uVar27 = (undefined4)CONCAT71(uVar29,1);
            local_70 = (longlong *)((longlong)plStack_2e0 + -7);
          }
        }
      }
      else {
        uVar33 = 4;
        uVar27 = 0;
      }
      local_b0 = local_2e8;
      local_90 = param_2;
      plVar18 = (longlong *)FUN_140361f10(0,0x3d8);
      plVar17 = local_a8;
      if (plVar18 == (longlong *)0x0) {
        local_a0 = param_4;
        FUN_14046a644(8,0x3d8);
LAB_14036c8f5:
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      plVar18[0x2c] = 0;
      uVar23 = ~uVar33 + (ulonglong)*(ushort *)((longlong)local_a8 + 0x3d2);
      *(short *)((longlong)plVar18 + 0x3d2) = (short)uVar23;
      local_168 = (longlong *)local_a8[uVar33 * 7 + 0x33];
      local_198 = (longlong *)local_a8[uVar33 * 7 + 0x2d];
      plStack_190 = (longlong *)(local_a8 + uVar33 * 7 + 0x2d)[1];
      local_188 = (longlong *)local_a8[uVar33 * 7 + 0x2f];
      plStack_180 = (longlong *)(local_a8 + uVar33 * 7 + 0x2f)[1];
      plVar20 = local_a8 + uVar33 * 7 + 0x31;
      local_178 = (undefined4)*plVar20;
      uStack_174 = *(undefined4 *)((longlong)plVar20 + 4);
      uStack_170 = (undefined4)plVar20[1];
      uStack_16c = *(undefined4 *)((longlong)plVar20 + 0xc);
      local_68 = (longlong *)local_a8[uVar33 * 4];
      local_78 = local_a8[uVar33 * 4 + 1];
      if (0xb < uVar23) {
        local_a0 = param_4;
        local_60 = plVar18;
        FUN_14046c060(0,uVar23,0xb,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328);
        goto LAB_14036c8f5;
      }
      local_80 = CONCAT44(local_80._4_4_,uVar27);
      plVar20 = local_a8 + uVar33 * 7 + 0x2d;
      local_a0 = param_4;
      FUN_140469a10(plVar18 + 0x2d,local_a8 + (uVar33 + 1) * 7 + 0x2d,uVar23 * 0x38);
      FUN_140469a10(plVar18,plVar17 + (uVar33 + 1) * 4,uVar23 * 0x20);
      plVar32 = local_70;
      *(short *)((longlong)plVar17 + 0x3d2) = (short)uVar33;
      plVar20 = (longlong *)*plVar20;
      local_228 = (longlong *)plVar17[uVar33 * 7 + 0x2e];
      plStack_220 = (longlong *)plVar17[uVar33 * 7 + 0x2f];
      local_218 = (longlong *)plVar17[uVar33 * 7 + 0x30];
      uStack_210 = (longlong *)plVar17[uVar33 * 7 + 0x31];
      local_208 = (longlong *)plVar17[uVar33 * 7 + 0x32];
      uStack_200 = (longlong *)plVar17[uVar33 * 7 + 0x33];
      local_c8 = plVar17[uVar33 * 4 + 2];
      uStack_c0 = plVar17[uVar33 * 4 + 3];
      plVar28 = plVar18;
      if ((char)local_80 == '\0') {
        plVar28 = plVar17;
      }
      uVar2 = *(ushort *)((longlong)plVar28 + 0x3d2);
      plVar17 = plVar28 + (longlong)local_70 * 7 + 0x2d;
      lVar24 = (longlong)(ulonglong)uVar2 - (longlong)local_70;
      if ((longlong *)(ulonglong)uVar2 < local_70 || lVar24 == 0) {
        plVar28[(longlong)local_70 * 7 + 0x33] = lVar8;
        plVar28[(longlong)local_70 * 7 + 0x31] = lVar4;
        plVar28[(longlong)local_70 * 7 + 0x32] = lVar7;
        plVar28[(longlong)local_70 * 7 + 0x2f] = lVar19;
        plVar28[(longlong)local_70 * 7 + 0x30] = (longlong)plVar22;
        *plVar17 = lVar25;
        plVar28[(longlong)local_70 * 7 + 0x2e] = (longlong)plVar21;
        local_198 = (longlong *)*local_58;
        plStack_190 = (longlong *)local_58[1];
      }
      else {
        puVar1 = (undefined1 *)((longlong)local_70 + 1);
        local_60 = plVar18;
        FUN_140469a10(plVar28 + (longlong)puVar1 * 7 + 0x2d,plVar17,lVar24 * 0x38);
        plVar18 = local_60;
        *plVar17 = lVar25;
        plVar28[(longlong)plVar32 * 7 + 0x2e] = (longlong)plVar21;
        *(undefined4 *)(plVar28 + (longlong)plVar32 * 7 + 0x2f) = local_1e0;
        *(undefined4 *)((longlong)plVar28 + (longlong)plVar32 * 0x38 + 0x17c) = uStack_1dc;
        *(undefined4 *)(plVar28 + (longlong)plVar32 * 7 + 0x30) = uStack_1d8;
        *(undefined4 *)((longlong)plVar28 + (longlong)plVar32 * 0x38 + 0x184) = uStack_1d4;
        *(undefined4 *)(plVar28 + (longlong)plVar32 * 7 + 0x31) = local_1d0;
        *(undefined4 *)((longlong)plVar28 + (longlong)plVar32 * 0x38 + 0x18c) = uStack_1cc;
        *(undefined4 *)(plVar28 + (longlong)plVar32 * 7 + 0x32) = uStack_1c8;
        *(undefined4 *)((longlong)plVar28 + (longlong)plVar32 * 0x38 + 0x194) = uStack_1c4;
        plVar28[(longlong)plVar32 * 7 + 0x33] = lVar8;
        local_198 = (longlong *)*local_58;
        plStack_190 = (longlong *)local_58[1];
        FUN_140469a10(plVar28 + (longlong)puVar1 * 4,plVar28 + (longlong)plVar32 * 4,
                      (int)lVar24 << 5);
      }
      plVar28[(longlong)plVar32 * 4] = local_88;
      plVar28[(longlong)plVar32 * 4 + 1] = local_98;
      plVar28[(longlong)plVar32 * 4 + 2] = (longlong)local_198;
      (plVar28 + (longlong)plVar32 * 4 + 2)[1] = (longlong)plStack_190;
      *(short *)((longlong)plVar28 + 0x3d2) = (short)(uVar2 + 1);
      if (plVar20 != (longlong *)0xffffffffffffffff) {
        plVar21 = (longlong *)local_a8[0x2c];
        uVar33 = local_78;
        if (plVar21 == (longlong *)0x0) {
          plVar22 = local_a8;
          plVar17 = (longlong *)0x0;
          local_118 = local_228;
          uStack_110 = plStack_220;
          local_108 = local_218;
          uStack_100 = uStack_210;
          local_f8 = local_208;
          uStack_f0 = uStack_200;
        }
        else {
          bVar34 = local_b0 == (longlong *)0x0;
          plVar22 = local_a8;
          uVar23 = (ulonglong)(uVar2 + 1);
          do {
            plVar17 = local_b8;
            uVar2 = *(ushort *)(plVar22 + 0x7a);
            uStack_f0 = local_208;
            local_e8 = (undefined4)uStack_200;
            uStack_e4 = uStack_200._4_4_;
            uStack_100 = local_218;
            local_f8 = uStack_210;
            uStack_110 = local_228;
            local_108 = plStack_220;
            local_118 = plVar20;
            local_80 = uVar33;
            local_70 = local_68;
            if (!bVar34) {
              FUN_14046c120("assertion failed: edge.height == self.node.height - 1",0x35,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a50);
              goto LAB_14036c8f5;
            }
            uVar31 = (ulonglong)uVar2;
            uVar3 = *(ushort *)((longlong)plVar21 + 0x3d2);
            plVar22 = (longlong *)(ulonglong)uVar3;
            local_60 = plVar18;
            if (plVar22 < &DAT_0000000b) {
              plVar32 = plVar21 + uVar31 * 7 + 0x2d;
              if (uVar2 < uVar3) {
                lVar25 = (longlong)plVar22 - uVar31;
                FUN_140469a10(plVar21 + (uVar31 + 1) * 7 + 0x2d,plVar32,lVar25 * 0x38);
                *(undefined4 *)plVar32 = (undefined4)local_118;
                *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x16c) = local_118._4_4_;
                *(undefined4 *)(plVar21 + uVar31 * 7 + 0x2e) = (undefined4)uStack_110;
                *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x174) = uStack_110._4_4_;
                *(undefined4 *)(plVar21 + uVar31 * 7 + 0x2f) = (undefined4)local_108;
                *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x17c) = local_108._4_4_;
                *(undefined4 *)(plVar21 + uVar31 * 7 + 0x30) = (undefined4)uStack_100;
                *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x184) = uStack_100._4_4_;
                *(undefined4 *)(plVar21 + uVar31 * 7 + 0x31) = (undefined4)local_f8;
                *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x18c) = local_f8._4_4_;
                *(undefined4 *)(plVar21 + uVar31 * 7 + 0x32) = (undefined4)uStack_f0;
                *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x194) = uStack_f0._4_4_;
                plVar21[uVar31 * 7 + 0x33] = CONCAT44(uStack_e4,local_e8);
                uVar33 = (ulonglong)uVar2;
                FUN_140469a10((ulonglong)((uVar2 + 1) * 0x20) + (longlong)plVar21,
                              plVar21 + uVar33 * 4,lVar25 * 0x20);
                plVar21[uVar33 * 4] = (longlong)local_70;
                plVar21[uVar33 * 4 + 1] = local_80;
                plVar18 = plVar21 + uVar33 * 4 + 2;
                *(undefined4 *)plVar18 = (undefined4)local_c8;
                *(undefined4 *)((longlong)plVar18 + 4) = local_c8._4_4_;
                *(undefined4 *)(plVar18 + 1) = (undefined4)uStack_c0;
                *(undefined4 *)((longlong)plVar18 + 0xc) = uStack_c0._4_4_;
                FUN_140469a10(plVar21 + uVar31 + 0x7d,plVar21 + uVar31 + 0x7c,lVar25 * 8);
                plVar18 = local_60;
              }
              else {
                plVar21[uVar31 * 7 + 0x33] = (longlong)uStack_200;
                plVar21[uVar31 * 7 + 0x31] = (longlong)uStack_210;
                plVar21[uVar31 * 7 + 0x32] = (longlong)local_208;
                plVar21[uVar31 * 7 + 0x2f] = (longlong)plStack_220;
                plVar21[uVar31 * 7 + 0x30] = (longlong)local_218;
                *plVar32 = (longlong)plVar20;
                plVar21[uVar31 * 7 + 0x2e] = (longlong)local_228;
                uVar23 = (ulonglong)uVar2;
                plVar21[uVar23 * 4] = (longlong)local_68;
                plVar21[uVar23 * 4 + 1] = uVar33;
                plVar21[uVar23 * 4 + 2] = local_c8;
                (plVar21 + uVar23 * 4 + 2)[1] = uStack_c0;
              }
              plVar21[uVar31 + 0x7c] = (longlong)plVar18;
              *(ushort *)((longlong)plVar21 + 0x3d2) = uVar3 + 1;
              local_b8 = plVar17;
              if (uVar2 + 1 < uVar3 + 2) {
                do {
                  lVar25 = plVar21[uVar31 + 0x7c];
                  *(longlong **)(lVar25 + 0x160) = plVar21;
                  uVar31 = uVar31 + 1;
                  *(short *)(lVar25 + 0x3d0) = (short)uVar31;
                } while ((longlong)plVar22 + 1U != uVar31);
              }
              goto LAB_14036c5d0;
            }
            if (uVar2 < 5) {
              uVar23 = 4;
              uVar27 = 0;
            }
            else if (uVar2 == 5) {
              uVar27 = 0;
              uVar23 = 5;
            }
            else {
              uVar30 = (undefined7)(uVar23 >> 8);
              if (uVar2 == 6) {
                uVar27 = (undefined4)CONCAT71(uVar30,1);
                uVar23 = 5;
                uVar31 = 0;
              }
              else {
                uVar31 = uVar31 - 7;
                uVar27 = (undefined4)CONCAT71(uVar30,1);
                uVar23 = 6;
              }
            }
            local_d0 = plVar22;
            plVar18 = (longlong *)FUN_140361f10(0,0x438);
            if (plVar18 == (longlong *)0x0) {
              FUN_14046a644(8,0x438);
              goto LAB_14036c8f5;
            }
            plVar18[0x2c] = 0;
            uVar33 = ~uVar23 + (ulonglong)*(ushort *)((longlong)plVar21 + 0x3d2);
            *(short *)((longlong)plVar18 + 0x3d2) = (short)uVar33;
            uVar26 = (ulonglong)(uint)((int)uVar23 << 5);
            local_68 = *(longlong **)((longlong)plVar21 + uVar26);
            local_78 = *(ulonglong *)((longlong)plVar21 + uVar26 + 8);
            if (0xb < uVar33) {
              local_60 = plVar18;
              FUN_14046c060(0,uVar33,0xb,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328);
              goto LAB_14036c8f5;
            }
            local_d4 = uVar27;
            local_58 = plVar21;
            FUN_140469a10(plVar18 + 0x2d,plVar21 + (uVar23 + 1) * 7 + 0x2d,uVar33 * 0x38);
            plVar22 = local_58;
            FUN_140469a10(plVar18,(ulonglong)(uint)((int)(uVar23 + 1) << 5) + (longlong)local_58,
                          uVar33 * 0x20);
            uVar33 = local_78;
            *(short *)((longlong)plVar22 + 0x3d2) = (short)uVar23;
            local_168 = (longlong *)plVar21[uVar23 * 7 + 0x33];
            local_198 = (longlong *)plVar21[uVar23 * 7 + 0x2d];
            plStack_190 = (longlong *)plVar21[uVar23 * 7 + 0x2e];
            local_188 = (longlong *)plVar21[uVar23 * 7 + 0x2f];
            plStack_180 = (longlong *)plVar21[uVar23 * 7 + 0x30];
            local_178 = (undefined4)plVar21[uVar23 * 7 + 0x31];
            uStack_174 = *(undefined4 *)((longlong)plVar21 + uVar23 * 0x38 + 0x18c);
            uStack_170 = (undefined4)plVar21[uVar23 * 7 + 0x32];
            uStack_16c = *(undefined4 *)((longlong)plVar21 + uVar23 * 0x38 + 0x194);
            local_150 = *(undefined4 *)((longlong)plVar21 + uVar26 + 0x10);
            uStack_14c = *(undefined4 *)((longlong)plVar21 + uVar26 + 0x14);
            uStack_148 = *(undefined4 *)((longlong)plVar21 + uVar26 + 0x18);
            uStack_144 = *(undefined4 *)((longlong)plVar21 + uVar26 + 0x1c);
            local_160 = local_68;
            local_158 = local_78;
            lVar25 = (ulonglong)*(ushort *)((longlong)plVar18 + 0x3d2) + 1;
            if (0xb < (ulonglong)*(ushort *)((longlong)plVar18 + 0x3d2)) {
              local_60 = plVar18;
              FUN_14046c060(0,lVar25,0xc,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68);
              goto LAB_14036c8f5;
            }
            if ((int)local_d0 - (int)uVar23 != (int)lVar25) {
              local_60 = plVar18;
              FUN_14046c120("assertion failed: src.len() == dst.len()",0x28,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8);
              goto LAB_14036c8f5;
            }
            local_b0 = (longlong *)((longlong)local_b0 + 1);
            FUN_140469a10(plVar18 + 0x7b,plVar22 + uVar23 + 0x7c,(int)lVar25 * 8);
            uVar15 = uStack_144;
            uVar14 = uStack_148;
            uVar13 = uStack_14c;
            uVar12 = local_150;
            uStack_200 = local_168;
            uVar11 = uStack_16c;
            uVar10 = uStack_170;
            uVar9 = uStack_174;
            uVar27 = local_178;
            local_218 = plStack_180;
            plStack_220 = local_188;
            local_228 = plStack_190;
            lVar19 = 0;
            do {
              lVar4 = plVar18[lVar19 + 0x7b];
              *(longlong **)(lVar4 + 0x160) = plVar18;
              *(short *)(lVar4 + 0x3d0) = (short)lVar19;
              lVar19 = lVar19 + 1;
            } while (lVar25 != lVar19);
            plVar21 = plVar18;
            if ((char)local_d4 == '\0') {
              plVar21 = plVar22;
            }
            uVar2 = *(ushort *)((longlong)plVar21 + 0x3d2);
            uVar23 = (ulonglong)uVar2;
            plVar22 = plVar21 + uVar31 * 7 + 0x2d;
            lVar25 = uVar23 - uVar31;
            if (uVar23 < uVar31 || lVar25 == 0) {
              plVar21[uVar31 * 7 + 0x33] = CONCAT44(uStack_e4,local_e8);
              plVar21[uVar31 * 7 + 0x31] = (longlong)local_f8;
              plVar21[uVar31 * 7 + 0x32] = (longlong)uStack_f0;
              plVar21[uVar31 * 7 + 0x2f] = (longlong)local_108;
              plVar21[uVar31 * 7 + 0x30] = (longlong)uStack_100;
              *plVar22 = (longlong)local_118;
              plVar21[uVar31 * 7 + 0x2e] = (longlong)uStack_110;
              plVar21[uVar31 * 4] = (longlong)local_70;
              plVar21[uVar31 * 4 + 1] = local_80;
              plVar21[uVar31 * 4 + 2] = local_c8;
              (plVar21 + uVar31 * 4 + 2)[1] = uStack_c0;
              plVar20 = local_198;
            }
            else {
              local_d0 = local_198;
              FUN_140469a10(plVar21 + (uVar31 + 1) * 7 + 0x2d,plVar22,lVar25 * 0x38);
              *(undefined4 *)plVar22 = (undefined4)local_118;
              *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x16c) = local_118._4_4_;
              *(undefined4 *)(plVar21 + uVar31 * 7 + 0x2e) = (undefined4)uStack_110;
              *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x174) = uStack_110._4_4_;
              *(undefined4 *)(plVar21 + uVar31 * 7 + 0x2f) = (undefined4)local_108;
              *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x17c) = local_108._4_4_;
              *(undefined4 *)(plVar21 + uVar31 * 7 + 0x30) = (undefined4)uStack_100;
              *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x184) = uStack_100._4_4_;
              *(undefined4 *)(plVar21 + uVar31 * 7 + 0x31) = (undefined4)local_f8;
              *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x18c) = local_f8._4_4_;
              *(undefined4 *)(plVar21 + uVar31 * 7 + 0x32) = (undefined4)uStack_f0;
              *(undefined4 *)((longlong)plVar21 + uVar31 * 0x38 + 0x194) = uStack_f0._4_4_;
              plVar21[uVar31 * 7 + 0x33] = CONCAT44(uStack_e4,local_e8);
              FUN_140469a10(plVar21 + (uVar31 + 1) * 4,plVar21 + uVar31 * 4,(int)lVar25 << 5);
              plVar21[uVar31 * 4] = (longlong)local_70;
              plVar21[uVar31 * 4 + 1] = local_80;
              plVar22 = plVar21 + uVar31 * 4 + 2;
              *(undefined4 *)plVar22 = (undefined4)local_c8;
              *(undefined4 *)((longlong)plVar22 + 4) = local_c8._4_4_;
              *(undefined4 *)(plVar22 + 1) = (undefined4)uStack_c0;
              *(undefined4 *)((longlong)plVar22 + 0xc) = uStack_c0._4_4_;
              FUN_140469a10(plVar21 + uVar31 + 0x7d,plVar21 + uVar31 + 0x7c,(int)lVar25 << 3);
              plVar20 = local_d0;
            }
            plVar21[uVar31 + 0x7c] = (longlong)local_60;
            *(ushort *)((longlong)plVar21 + 0x3d2) = uVar2 + 1;
            if ((int)uVar31 + 1U < uVar2 + 2) {
              uVar31 = uVar31 - 1;
              do {
                lVar25 = plVar21[uVar31 + 0x7d];
                *(longlong **)(lVar25 + 0x160) = plVar21;
                *(short *)(lVar25 + 0x3d0) = (short)uVar31 + 2;
                uVar31 = uVar31 + 1;
              } while (uVar23 != uVar31);
            }
            uStack_210 = (longlong *)CONCAT44(uVar9,uVar27);
            local_208 = (longlong *)CONCAT44(uVar11,uVar10);
            local_c8 = CONCAT44(uVar13,uVar12);
            uStack_c0 = CONCAT44(uVar15,uVar14);
            if (plVar20 == (longlong *)0xffffffffffffffff) goto LAB_14036c5d0;
            plVar21 = (longlong *)local_58[0x2c];
            bVar34 = true;
            plVar22 = local_58;
            plVar17 = local_b0;
            uVar23 = uVar33;
          } while (plVar21 != (longlong *)0x0);
        }
        plVar28 = local_68;
        plVar32 = local_b8;
        uStack_170 = (undefined4)local_208;
        uStack_16c = local_208._4_4_;
        local_168 = uStack_200;
        plStack_180 = local_218;
        local_178 = (undefined4)uStack_210;
        uStack_174 = uStack_210._4_4_;
        plStack_190 = local_228;
        local_188 = plStack_220;
        local_150 = (undefined4)local_c8;
        uStack_14c = local_c8._4_4_;
        uStack_148 = (undefined4)uStack_c0;
        uStack_144 = uStack_c0._4_4_;
        local_138 = local_b0;
        plVar21 = (longlong *)*local_90;
        local_198 = plVar20;
        local_160 = local_68;
        local_158 = uVar33;
        local_140 = plVar22;
        local_130 = plVar18;
        local_128 = plVar17;
        if (plVar21 == (longlong *)0x0) {
          local_78 = uVar33;
          local_58 = plVar21;
          FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0);
        }
        else {
          plVar22 = (longlong *)local_90[1];
          plVar20 = (longlong *)FUN_140361f10(0,0x438);
          if (plVar20 == (longlong *)0x0) {
            FUN_14046a644(8,0x438);
          }
          else {
            plVar20[0x2c] = 0;
            *(undefined2 *)((longlong)plVar20 + 0x3d2) = 0;
            plVar20[0x7b] = (longlong)plVar21;
            lVar25 = (longlong)plVar22 + 1;
            if (lVar25 == 0) {
              local_58 = plVar20;
              FUN_14046c1e0(&DAT_140576a00);
            }
            else {
              plVar21[0x2c] = (longlong)plVar20;
              *(undefined2 *)(plVar21 + 0x7a) = 0;
              *local_90 = (longlong)plVar20;
              local_90[1] = lVar25;
              if (plVar17 == plVar22) {
                *(undefined2 *)((longlong)plVar20 + 0x3d2) = 1;
                plVar20[0x2d] = (longlong)local_198;
                plVar20[0x2e] = (longlong)plStack_190;
                plVar20[0x2f] = (longlong)local_188;
                plVar20[0x30] = (longlong)plStack_180;
                plVar20[0x31] = CONCAT44(uStack_174,local_178);
                plVar20[0x32] = CONCAT44(uStack_16c,uStack_170);
                plVar20[0x33] = (longlong)local_168;
                *plVar20 = (longlong)plVar28;
                plVar20[1] = uVar33;
                plVar20[2] = local_c8;
                plVar20[3] = uStack_c0;
                plVar20[0x7c] = (longlong)plVar18;
                plVar18[0x2c] = (longlong)plVar20;
                *(undefined2 *)(plVar18 + 0x7a) = 1;
                local_b8 = plVar32;
                goto LAB_14036c5d0;
              }
              local_78 = uVar33;
              local_68 = plVar28;
              local_58 = plVar21;
              FUN_14046c120(&DAT_1405773d0,0x30,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400);
            }
          }
        }
        goto LAB_14036c8f5;
      }
    }
  }
LAB_14036c5d0:
  local_90[2] = local_90[2] + 1;
  *local_b8 = -1;
  return;
}


