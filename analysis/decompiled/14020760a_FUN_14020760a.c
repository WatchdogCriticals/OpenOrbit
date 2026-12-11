// FUN_14020760a @ 14020760a size=2515

void FUN_14020760a(undefined1 (*param_1) [16])

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  void *_Buf2;
  size_t _Size;
  code *pcVar9;
  longlong lVar10;
  char cVar11;
  char cVar12;
  ushort uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 (*unaff_RBP) [16];
  ulonglong uVar23;
  longlong lVar24;
  undefined1 (**ppauVar25) [16];
  undefined8 *puVar26;
  undefined1 *puVar27;
  longlong lVar28;
  undefined1 (*pauVar29) [16];
  bool bVar30;
  undefined1 (*local_1c0) [16];
  undefined1 (*pauStack_1b8) [16];
  undefined1 (*local_1b0) [16];
  undefined1 (*local_1a8) [16];
  ulonglong local_1a0;
  undefined1 (*local_198 [2]) [16];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 (*local_160) [16];
  undefined1 (*local_158) [16];
  undefined1 (*local_148 [4]) [16];
  undefined1 (*pauStack_128) [16];
  undefined1 (*local_120) [16];
  undefined1 (*pauStack_118) [16];
  undefined1 (*local_f8) [16];
  undefined1 (*pauStack_f0) [16];
  undefined1 (*local_e8) [16];
  undefined1 (*pauStack_e0) [16];
  undefined1 (*local_d8) [16];
  undefined1 (*pauStack_d0) [16];
  char local_c8;
  undefined1 local_c7;
  char local_c6;
  undefined1 (*local_b8) [16];
  undefined1 (*pauStack_b0) [16];
  undefined1 (*local_a8) [16];
  undefined1 (*pauStack_a0) [16];
  undefined1 (*local_98) [16];
  undefined1 (*pauStack_90) [16];
  undefined1 (*local_88) [16];
  undefined1 (*local_80) [16];
  undefined1 (*local_78) [16];
  ushort local_70;
  undefined8 local_68;
  undefined1 (**local_60) [16];
  undefined1 local_58 [24];
  
  local_1c0 = (undefined1 (*) [16])0x0;
  pauStack_1b8 = (undefined1 (*) [16])&DAT_00000008;
  local_1b0 = (undefined1 (*) [16])0x0;
  lVar20 = *(longlong *)(param_1[0x17] + 8);
  local_1a8 = param_1;
  if (lVar20 != 0) {
    pauVar18 = *(undefined1 (**) [16])param_1[0x16];
    auVar1 = *pauVar18;
    uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    unaff_RBP = pauVar18 + 1;
    pauVar29 = (undefined1 (*) [16])&DAT_00000008;
    do {
      local_1a0 = (ulonglong)uVar14;
      uVar13 = (ushort)uVar14;
      while (uVar13 == 0) {
        auVar1 = *unaff_RBP;
        pauVar18 = pauVar18 + -0x68;
        unaff_RBP = unaff_RBP + 1;
        uVar13 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        local_1a0 = (ulonglong)uVar13;
      }
      uVar14 = 0;
      if ((uint)local_1a0 != 0) {
        for (; ((uint)local_1a0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
        }
      }
      lVar16 = (ulonglong)uVar14 * -0x68;
      if ((*(longlong *)((longlong)pauVar18 + lVar16 + -0x20) != -1) &&
         (local_1b0 != (undefined1 (*) [16])0x0)) {
        lVar10 = (longlong)local_1b0 * 0x50;
        _Buf2 = *(void **)((longlong)pauVar18 + lVar16 + -0x18);
        _Size = *(size_t *)((longlong)pauVar18 + lVar16 + -0x10);
        lVar24 = 0;
        lVar28 = 0;
        do {
          if (((*(longlong *)(pauVar29[3] + lVar24) != -1) &&
              (*(size_t *)(pauVar29[4] + lVar24) == _Size)) &&
             (iVar15 = memcmp(*(void **)(pauVar29[3] + lVar24 + 8),_Buf2,_Size), iVar15 == 0)) {
            pauVar29[lVar28 * 5 + 4][10] =
                 pauVar29[lVar28 * 5 + 4][10] | *(byte *)((longlong)pauVar18 + lVar16 + -6);
            puVar27 = (undefined1 *)((longlong)pauVar18 + lVar16 + -7);
            if ((pauVar29[lVar28 * 5 + 4][8] & 1) != 0) {
              puVar27 = pauVar29[lVar28 * 5 + 4] + 9;
            }
            pauVar17 = pauVar29 + lVar28 * 5;
            uVar2 = *puVar27;
            pauVar29[lVar28 * 5 + 4][8] =
                 *(byte *)((longlong)pauVar18 + lVar16 + -8) | pauVar29[lVar28 * 5 + 4][8];
            pauVar29[lVar28 * 5 + 4][9] = uVar2;
            if (*(char *)((longlong)pauVar18 + lVar16 + -4) == '\0') {
              FUN_140004610(local_198,*(undefined8 *)((longlong)pauVar18 + lVar16 + -0x48),
                            *(undefined8 *)((longlong)pauVar18 + lVar16 + -0x40));
              FUN_1400011d8(*(undefined8 *)*pauVar17,*(undefined8 *)(*pauVar17 + 8),1,1);
              *(undefined1 (**) [16])pauVar17[1] = local_188;
              *(undefined1 (**) [16])*pauVar17 = local_198[0];
              *(undefined1 (**) [16])(*pauVar17 + 8) = local_198[1];
              pauVar17[4][0xc] = 0;
            }
            uVar14 = (uint)local_1a0;
            if (pauVar17[4][0xd] == '\b') {
              pauVar17[4][0xd] = *(undefined1 *)((longlong)pauVar18 + lVar16 + -3);
            }
            goto LAB_14020784f;
          }
          lVar28 = lVar28 + 1;
          lVar24 = lVar24 + 0x50;
        } while (lVar10 != lVar24);
      }
      FUN_140004610(&local_b8,*(undefined8 *)((longlong)pauVar18 + lVar16 + -0x48),
                    *(undefined8 *)((longlong)pauVar18 + lVar16 + -0x40));
      FUN_140004610(&local_f8,*(undefined8 *)((longlong)pauVar18 + lVar16 + -0x30),
                    *(undefined8 *)((longlong)pauVar18 + lVar16 + -0x28));
      uVar2 = *(undefined1 *)((longlong)pauVar18 + lVar16 + -3);
      uVar3 = *(undefined1 *)((longlong)pauVar18 + lVar16 + -6);
      uVar4 = *(undefined1 *)((longlong)pauVar18 + lVar16 + -5);
      uVar5 = *(undefined1 *)((longlong)pauVar18 + lVar16 + -4);
      uVar6 = *(undefined1 *)((longlong)pauVar18 + lVar16 + -8);
      uVar7 = *(undefined1 *)((longlong)pauVar18 + lVar16 + -7);
      if (*(longlong *)((longlong)pauVar18 + lVar16 + -0x20) == -1) {
        local_148[0] = (undefined1 (*) [16])0xffffffffffffffff;
      }
      else {
        FUN_140004610(local_148,*(undefined8 *)((longlong)pauVar18 + lVar16 + -0x18),
                      *(undefined8 *)((longlong)pauVar18 + lVar16 + -0x10));
      }
      pauVar29 = local_1b0;
      local_188 = local_a8;
      local_198[0] = local_b8;
      local_198[1] = pauStack_b0;
      uStack_170 = local_e8;
      uStack_180 = local_f8;
      uStack_178 = pauStack_f0;
      local_158 = local_148[2];
      uStack_168 = local_148[0];
      local_160 = local_148[1];
      if (local_1b0 == local_1c0) {
        FUN_1402d1b1a(&local_1c0);
      }
      ppauVar25 = local_198;
      pauVar17 = pauStack_1b8 + (longlong)pauVar29 * 5;
      for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
        *(undefined1 (**) [16])*pauVar17 = *ppauVar25;
        ppauVar25 = ppauVar25 + 1;
        pauVar17 = (undefined1 (*) [16])(*pauVar17 + 8);
      }
      pauStack_1b8[(longlong)pauVar29 * 5 + 4][8] = uVar6;
      pauStack_1b8[(longlong)pauVar29 * 5 + 4][9] = uVar7;
      pauStack_1b8[(longlong)pauVar29 * 5 + 4][10] = uVar3;
      pauStack_1b8[(longlong)pauVar29 * 5 + 4][0xb] = uVar4;
      pauStack_1b8[(longlong)pauVar29 * 5 + 4][0xc] = uVar5;
      pauStack_1b8[(longlong)pauVar29 * 5 + 4][0xd] = uVar2;
      local_1b0 = (undefined1 (*) [16])(*pauVar29 + 1);
      uVar14 = (uint)local_1a0;
      pauVar29 = pauStack_1b8;
LAB_14020784f:
      param_1 = local_1a8;
      pauVar17 = pauStack_1b8;
      uVar14 = uVar14 - 1 & uVar14;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
    if ((undefined1 (*) [16])0x1 < local_1b0) {
      if ((undefined1 (*) [16])&DAT_00000014 < local_1b0) {
        FUN_14020db1a(pauStack_1b8);
      }
      else {
        lVar20 = (longlong)local_1b0 * 0x50;
        lVar16 = 0x50;
        do {
          FUN_14020dbc1(pauVar17,*pauVar17 + lVar16);
          lVar16 = lVar16 + 0x50;
        } while (lVar20 != lVar16);
      }
    }
  }
  local_b8 = *(undefined1 (**) [16])param_1[0x19];
  local_a8 = (undefined1 (*) [16])(*local_b8 + *(longlong *)(param_1[0x19] + 8) + 1);
  auVar1 = *local_b8;
  local_98 = *(undefined1 (**) [16])(param_1[0x1a] + 8);
  pauStack_b0 = local_b8 + 1;
  pauStack_a0 = (undefined1 (*) [16])
                CONCAT62(pauStack_a0._2_6_,
                         ~((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar1[0xf] >> 7) << 0xf));
  pauStack_90 = param_1;
  FUN_14021034f(local_148);
  if (local_148[0] == (undefined1 (*) [16])0xffffffffffffffff) {
    pauVar17 = (undefined1 (*) [16])&DAT_00000008;
    pauVar18 = (undefined1 (*) [16])0x0;
    pauVar29 = (undefined1 (*) [16])0x0;
  }
  else {
    pauVar17 = (undefined1 (*) [16])FUN_140361f10(0,0x140);
    if (pauVar17 == (undefined1 (*) [16])0x0) {
      uVar21 = 8;
      uVar22 = 0x140;
      goto LAB_140207fb9;
    }
    ppauVar25 = local_148;
    pauVar18 = pauVar17;
    for (lVar20 = 10; lVar20 != 0; lVar20 = lVar20 + -1) {
      *(undefined1 (**) [16])*pauVar18 = *ppauVar25;
      ppauVar25 = ppauVar25 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + 8);
    }
    local_88 = (undefined1 (*) [16])&DAT_00000004;
    local_78 = (undefined1 (*) [16])0x1;
    local_d8 = local_98;
    pauStack_d0 = pauStack_90;
    local_e8 = local_a8;
    pauStack_e0 = pauStack_a0;
    local_f8 = local_b8;
    pauStack_f0 = pauStack_b0;
    lVar20 = 0;
    unaff_RBP = (undefined1 (*) [16])local_198;
    local_80 = pauVar17;
    while( true ) {
      pauVar29 = local_78;
      FUN_14021034f(unaff_RBP,&local_f8);
      pauVar18 = local_88;
      param_1 = local_1a8;
      if (local_198[0] == (undefined1 (*) [16])0xffffffffffffffff) break;
      if (pauVar29 == local_88) {
        FUN_14046c962(&local_88,pauVar29,1,8,0x50);
        pauVar17 = local_80;
      }
      pauVar18 = unaff_RBP;
      puVar26 = (undefined8 *)(pauVar17[5] + lVar20);
      for (lVar16 = 10; lVar16 != 0; lVar16 = lVar16 + -1) {
        *puVar26 = *(undefined8 *)*pauVar18;
        pauVar18 = (undefined1 (*) [16])(*pauVar18 + 8);
        puVar26 = puVar26 + 1;
      }
      local_78 = (undefined1 (*) [16])(*pauVar29 + 1);
      lVar20 = lVar20 + 0x50;
    }
    if ((undefined1 (*) [16])0x1 < pauVar29) {
      pauVar19 = pauVar17;
      if ((undefined1 (*) [16])&DAT_00000014 < pauVar29) {
        FUN_14020dd6a(pauVar17,pauVar29);
      }
      else {
        do {
          FUN_14020de11(pauVar17,pauVar19 + 5);
          lVar20 = lVar20 + -0x50;
          pauVar19 = pauVar19 + 5;
        } while (lVar20 != 0);
      }
    }
  }
  cVar11 = FUN_14020804c(*(undefined8 *)param_1[0x1c]);
  cVar8 = param_1[0x1c][8];
  local_f8 = local_1c0;
  pauStack_f0 = pauStack_1b8;
  local_e8 = local_1b0;
  bVar30 = *(int *)(param_1[0x12] + 8) != -1;
  lVar20 = *(longlong *)(param_1[8] + 8);
  pauStack_e0 = pauVar18;
  local_d8 = pauVar17;
  pauStack_d0 = pauVar29;
  local_c8 = cVar8;
  local_c7 = bVar30;
  local_c6 = cVar11;
  lVar16 = FUN_14020e630(*(longlong *)(lVar20 + 0x14b8) + 0x10);
  if (lVar16 == 0) {
    FUN_140478053();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  FUN_140193de0(local_198,lVar16);
  pauVar19 = local_188;
  pauVar18 = local_198[1];
  uVar23 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)local_188);
  if (((((local_198[1][3][8] == cVar8) && ((bool)local_198[1][3][9] == bVar30)) &&
       ((local_198[1][3][10] == cVar11 &&
        ((*(undefined1 (**) [16])(local_198[1][1] + 8) == local_e8 &&
         (cVar12 = FUN_14020dfde(*(undefined8 *)local_198[1][1],pauStack_f0), cVar12 != '\0'))))))
      && (*(undefined1 (**) [16])pauVar18[3] == pauVar29)) &&
     (cVar12 = FUN_14020dfde(*(undefined8 *)(pauVar18[2] + 8),pauVar17,pauVar29), cVar12 != '\0')) {
    FUN_1400246e3(pauVar18,uVar23 & 0xffffffff);
    goto LAB_140207d6f;
  }
  FUN_14020e109(local_198,pauStack_f0,local_e8);
  FUN_14020e109(&uStack_180,pauVar17,pauVar29);
  uStack_168 = (undefined1 (*) [16])
               CONCAT62(CONCAT51(uStack_168._3_5_,cVar11),CONCAT11(bVar30,cVar8));
  FUN_14020e319(*pauVar18 + 8);
  FUN_14020e319(pauVar18 + 2);
  *(undefined1 (**) [16])(pauVar18[3] + 8) = uStack_168;
  *(undefined4 *)(pauVar18[2] + 8) = (undefined4)uStack_178;
  *(undefined4 *)(pauVar18[2] + 0xc) = uStack_178._4_4_;
  *(undefined4 *)pauVar18[3] = (undefined4)uStack_170;
  *(undefined4 *)(pauVar18[3] + 4) = uStack_170._4_4_;
  *(undefined4 *)(pauVar18[1] + 8) = (undefined4)local_188;
  *(undefined4 *)(pauVar18[1] + 0xc) = local_188._4_4_;
  *(undefined4 *)pauVar18[2] = (undefined4)uStack_180;
  *(undefined4 *)(pauVar18[2] + 4) = uStack_180._4_4_;
  *(undefined1 (**) [16])(*pauVar18 + 8) = local_198[0];
  *(undefined1 (**) [16])pauVar18[1] = local_198[1];
  FUN_1400246e3(pauVar18,(ulonglong)pauVar19 & 0xff);
  FUN_1400ae15d(local_198,"bt-state",8);
  if (local_198[0] == (undefined1 (*) [16])0xffffffffffffffff) {
    FUN_140029564(local_148);
    pauVar18 = (undefined1 (*) [16])FUN_140361f10(0,0x80);
    if (pauVar18 == (undefined1 (*) [16])0x0) {
      uVar21 = 1;
      uVar22 = 0x80;
LAB_140207fb9:
      FUN_14046a627(uVar21,uVar22);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    local_198[0] = (undefined1 (*) [16])&DAT_00000080;
    local_188 = (undefined1 (*) [16])0x0;
    uVar14 = (uint)&local_60;
    local_198[1] = pauVar18;
    local_60 = local_198;
    pauVar19 = (undefined1 (*) [16])FUN_14020e366(&local_f8);
    pauVar17 = local_148[0];
    pauVar29 = local_198[1];
    pauVar18 = local_198[0];
    if (pauVar19 == (undefined1 (*) [16])0x0) {
      pauVar19 = local_198[1];
      if (local_198[0] != (undefined1 (*) [16])0xffffffffffffffff) {
        local_b8 = local_148[0];
        pauStack_b0 = local_148[1];
        local_a8 = local_148[2];
        pauStack_a0 = local_198[0];
        local_98 = local_198[1];
        pauStack_90 = local_188;
        lVar16 = FUN_140084e38(lVar20 + 0x11d0);
        local_88 = *(undefined1 (**) [16])(lVar16 + 8);
        local_78 = (undefined1 (*) [16])(*local_88 + *(longlong *)(lVar16 + 0x10) + 1);
        auVar1 = *local_88;
        local_70 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
        local_80 = local_88 + 1;
        local_68 = *(undefined8 *)(lVar16 + 0x20);
        FUN_14008df6d(local_58);
        FUN_1400246e3(lVar16,uVar14 & 0xffffff01);
        FUN_14008e10c(local_198,*(undefined8 *)(lVar20 + 0x14b0),local_58,&local_b8);
        if (local_198[0] == (undefined1 (*) [16])0xffffffffffffffff) {
          FUN_1403b2d0b(local_198,lVar20 + 0x14b0,&local_b8);
          if (local_198[0] == (undefined1 (*) [16])0xffffffffffffffff) goto LAB_140207d6f;
          local_120 = uStack_170;
          pauStack_118 = uStack_168;
          local_148[3] = uStack_180;
          pauStack_128 = uStack_178;
          local_148[1] = local_198[1];
          local_148[2] = local_188;
          local_148[0] = local_198[0];
        }
        else {
          local_120 = uStack_170;
          pauStack_118 = uStack_168;
          local_148[3] = uStack_180;
          pauStack_128 = uStack_178;
          local_148[1] = local_198[1];
          local_148[2] = local_188;
          local_148[0] = local_198[0];
          FUN_1400011d8(pauVar17,pauStack_b0,1,1);
          FUN_1400011d8(pauVar18,pauVar29,1,1);
        }
        goto LAB_140207d62;
      }
    }
    else {
      FUN_1400011d8(local_198[0],local_198[1],1,1);
    }
    FUN_1400011d8(local_148[0],local_148[1],1,1);
    local_148[0] = (undefined1 (*) [16])0x8000000000000005;
    local_148[1] = pauVar19;
  }
  else {
    local_120 = uStack_170;
    pauStack_118 = uStack_168;
    local_148[3] = uStack_180;
    pauStack_128 = uStack_178;
    local_148[0] = local_198[0];
    local_148[1] = local_198[1];
    local_148[2] = local_188;
  }
LAB_140207d62:
  FUN_1400827b6(local_148);
LAB_140207d6f:
  FUN_14020e319(&local_f8);
  FUN_14020e319(&pauStack_e0);
  return;
}


