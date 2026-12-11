// FUN_1400a1a36 @ 1400a1a36 size=2175

void FUN_1400a1a36(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  longlong lVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  longlong *plVar20;
  undefined8 *puVar21;
  undefined1 (**ppauVar22) [16];
  uint uVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  byte bVar26;
  longlong *unaff_R15;
  byte bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  undefined1 unaff_XMM6_Bc;
  undefined1 unaff_XMM6_Bd;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  undefined1 unaff_XMM6_Bg;
  undefined1 unaff_XMM6_Bh;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  undefined1 unaff_XMM6_Bk;
  undefined1 unaff_XMM6_Bl;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  undefined1 unaff_XMM6_Bo;
  undefined1 unaff_XMM6_Bp;
  undefined1 auVar30 [16];
  undefined1 local_279;
  undefined8 *local_278;
  longlong *local_270;
  undefined1 (*local_268 [3]) [16];
  longlong *local_250;
  undefined8 local_248;
  undefined1 auStack_240 [16];
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined2 local_210;
  longlong local_208;
  longlong *local_200;
  undefined1 (*local_1f8) [16];
  undefined1 (*local_1f0) [16];
  undefined8 *local_1e8;
  char local_1e0;
  longlong local_1d8;
  undefined1 (*pauStack_1d0) [16];
  undefined1 (*local_1c8) [16];
  undefined1 (*local_1c0) [16];
  undefined1 (*local_1b8) [16];
  undefined1 *local_1b0;
  undefined2 local_1a8;
  longlong *local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  longlong local_178;
  undefined1 (*pauStack_170) [16];
  undefined8 local_168;
  longlong local_158;
  longlong local_150;
  undefined1 (*local_148) [16];
  longlong local_140;
  longlong local_138;
  longlong lStack_130;
  longlong local_128;
  longlong lStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  char local_f8 [8];
  longlong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  char local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_90 [80];
  
  uVar10 = *(ulonglong *)(param_2 + 0x28);
  if (uVar10 < *(ulonglong *)(param_2 + 0x20)) {
    lVar13 = *(longlong *)(param_2 + 0x18);
    do {
      bVar26 = *(byte *)(lVar13 + uVar10);
      if ((0x20 < (ulonglong)bVar26) || ((0x100002600U >> ((ulonglong)bVar26 & 0x3f) & 1) == 0)) {
        if (bVar26 != 0x7b) {
          pauVar15 = (undefined1 (*) [16])FUN_14047d56b(param_2,&local_279,&DAT_1404f0680);
          goto LAB_1400a2175;
        }
        pcVar1 = (char *)(param_2 + 0x48);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 != '\0') {
          *(ulonglong *)(param_2 + 0x28) = uVar10 + 1;
          lStack_120 = CONCAT71(lStack_120._1_7_,1);
          local_278 = param_1;
          local_208 = param_2;
          local_128 = param_2;
          local_248 = FUN_1400490af();
          pauVar25 = (undefined1 (*) [16])&local_248;
          local_268[0] = (undefined1 (*) [16])&DAT_140576b30;
          local_268[1] = (undefined1 (*) [16])0x0;
          local_268[2] = (undefined1 (*) [16])0x0;
          local_250 = (longlong *)0x0;
          auStack_240._0_8_ = lVar13;
          iVar4 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                                   CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                         CONCAT13(unaff_XMM6_Bd,
                                  CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
          iVar5 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                                   CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                         CONCAT13(unaff_XMM6_Bh,
                                  CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
          iVar6 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                                   CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                         CONCAT13(unaff_XMM6_Bl,
                                  CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
          iVar7 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                                   CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                         CONCAT13(unaff_XMM6_Bp,
                                  CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
          goto LAB_1400a1b24;
        }
        local_268[0] = (undefined1 (*) [16])0x18;
        goto LAB_1400a1aaf;
      }
      uVar10 = uVar10 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar10;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar10);
  }
  local_268[0] = (undefined1 (*) [16])0x5;
LAB_1400a1aaf:
  uVar11 = FUN_14047d2d1(param_2);
LAB_1400a217a:
  param_1[1] = uVar11;
  *param_1 = 0xffffffffffffffff;
  return;
LAB_1400a1b24:
  pauVar18 = (undefined1 (*) [16])&local_128;
  FUN_140350d01(&local_200);
  pauVar19 = local_1f0;
  pauVar15 = local_1f8;
  plVar20 = local_200;
  if (local_200 == (longlong *)0xffffffffffffffff) {
    local_a8 = local_248;
    uStack_a0 = auStack_240._0_8_;
    pauVar19 = local_268[2];
    pauVar15 = local_268[1];
    pauVar16 = local_268[0];
    unaff_R15 = local_250;
  }
  else {
    if (local_200 == (longlong *)0xfffffffffffffffe) {
      pauStack_1d0 = local_1f8;
    }
    else {
      FUN_1400a10ec(&local_1d8,local_128);
      if (local_1d8 != -1) {
        local_168 = local_1c8;
        local_178 = local_1d8;
        pauStack_170 = pauStack_1d0;
        pauVar25 = pauVar15;
        uVar10 = FUN_140269032(local_248,auStack_240._0_8_,pauVar15,pauVar19);
        if (local_268[2] == (undefined1 (*) [16])0x0) {
          FUN_140472815(local_268);
        }
        pauVar18 = local_268[0];
        unaff_R15 = (longlong *)(uVar10 >> 0x39);
        bVar26 = (byte)(uVar10 >> 0x38);
        bVar27 = bVar26 >> 1;
        auVar28 = ZEXT216(CONCAT11(bVar27,bVar27));
        auVar28 = pshuflw(auVar28,auVar28,0);
        lVar13 = 0;
        lVar17 = 0;
        pauVar16 = local_268[1];
        do {
          uVar10 = uVar10 & (ulonglong)pauVar16;
          auVar2 = *(undefined1 (*) [16])(*pauVar18 + uVar10);
          auVar29[0] = -(auVar2[0] == auVar28[0]);
          auVar29[1] = -(auVar2[1] == auVar28[1]);
          auVar29[2] = -(auVar2[2] == auVar28[2]);
          auVar29[3] = -(auVar2[3] == auVar28[3]);
          auVar29[4] = -(auVar2[4] == auVar28[4]);
          auVar29[5] = -(auVar2[5] == auVar28[5]);
          auVar29[6] = -(auVar2[6] == auVar28[6]);
          auVar29[7] = -(auVar2[7] == auVar28[7]);
          auVar29[8] = -(auVar2[8] == auVar28[0]);
          auVar29[9] = -(auVar2[9] == auVar28[1]);
          auVar29[10] = -(auVar2[10] == auVar28[2]);
          auVar29[0xb] = -(auVar2[0xb] == auVar28[3]);
          auVar29[0xc] = -(auVar2[0xc] == auVar28[4]);
          auVar29[0xd] = -(auVar2[0xd] == auVar28[5]);
          bVar27 = auVar2[0xf];
          auVar29[0xe] = -(auVar2[0xe] == auVar28[6]);
          auVar29[0xf] = -(bVar27 == auVar28[7]);
          uVar8 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar29[0xf] >> 7) << 0xf;
          uVar23 = (uint)uVar8;
          if (uVar8 != 0) {
            local_270 = plVar20;
            local_158 = lVar13;
            local_150 = lVar17;
            local_148 = pauVar16;
            do {
              uVar3 = 0;
              if (uVar23 != 0) {
                for (; (uVar23 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
                }
              }
              uVar12 = uVar3 + uVar10 & (ulonglong)local_148;
              if (pauVar19 == *(undefined1 (**) [16])pauVar18[uVar12 * -3 + -2]) {
                pauVar25 = pauVar19;
                iVar9 = memcmp(pauVar15,*(void **)(pauVar18[uVar12 * -3 + -3] + 8),(size_t)pauVar19)
                ;
                if (iVar9 == 0) {
                  lVar13 = *(longlong *)(pauVar18[uVar12 * -3 + -2] + 8);
                  uVar11 = *(undefined8 *)pauVar18[uVar12 * -3 + -1];
                  *(undefined8 *)(pauVar18[uVar12 * -3 + -1] + 8) = local_168;
                  *(longlong *)(pauVar18[uVar12 * -3 + -2] + 8) = local_178;
                  *(undefined1 (**) [16])pauVar18[uVar12 * -3 + -1] = pauStack_170;
                  pauVar25 = (undefined1 (*) [16])0x1;
                  FUN_1400011d8(local_270,pauVar15,1,1);
                  if (lVar13 != -1) {
                    pauVar25 = (undefined1 (*) [16])0x1;
                    FUN_1400011d8(lVar13,uVar11,1,1);
                  }
                  goto LAB_1400a1b24;
                }
              }
              uVar8 = (ushort)(uVar23 - 1) & (ushort)uVar23;
              uVar23 = CONCAT22((short)(uVar23 - 1 >> 0x10),uVar8);
              lVar13 = local_158;
              pauVar16 = local_148;
              lVar17 = local_150;
              plVar20 = local_270;
            } while (uVar8 != 0);
          }
          puVar21 = param_1;
          if (lVar13 == 1) {
LAB_1400a1ca8:
            auVar30[0] = -(auVar2[0] == (char)iVar4);
            auVar30[1] = -(auVar2[1] == (char)((uint)iVar4 >> 8));
            auVar30[2] = -(auVar2[2] == (char)((uint)iVar4 >> 0x10));
            auVar30[3] = -(auVar2[3] == (char)((uint)iVar4 >> 0x18));
            auVar30[4] = -(auVar2[4] == (char)iVar5);
            auVar30[5] = -(auVar2[5] == (char)((uint)iVar5 >> 8));
            auVar30[6] = -(auVar2[6] == (char)((uint)iVar5 >> 0x10));
            auVar30[7] = -(auVar2[7] == (byte)((uint)iVar5 >> 0x18));
            auVar30[8] = -(auVar2[8] == (char)iVar6);
            auVar30[9] = -(auVar2[9] == (char)((uint)iVar6 >> 8));
            auVar30[10] = -(auVar2[10] == (char)((uint)iVar6 >> 0x10));
            auVar30[0xb] = -(auVar2[0xb] == (char)((uint)iVar6 >> 0x18));
            auVar30[0xc] = -(auVar2[0xc] == (char)iVar7);
            auVar30[0xd] = -(auVar2[0xd] == (char)((uint)iVar7 >> 8));
            auVar30[0xe] = -(auVar2[0xe] == (char)((uint)iVar7 >> 0x10));
            auVar30[0xf] = -(bVar27 == (byte)((uint)iVar7 >> 0x18));
            if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar30 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar30 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar30 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar30 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar30 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar30 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar30 >> 0x3f,0) & 1) != 0) || (SUB161(auVar30 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') goto LAB_1400a1d30;
            lVar13 = 1;
            param_1 = puVar21;
          }
          else {
            uVar8 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar27 >> 7) << 0xf;
            if (uVar8 != 0) {
              uVar23 = 0;
              if (uVar8 != 0) {
                for (; (uVar8 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
                }
              }
              puVar21 = (undefined8 *)(uVar23 + uVar10 & (ulonglong)pauVar16);
              goto LAB_1400a1ca8;
            }
            lVar13 = 0;
          }
          uVar10 = uVar10 + lVar17 + 0x10;
          lVar17 = lVar17 + 0x10;
        } while( true );
      }
      pauVar25 = (undefined1 (*) [16])0x1;
      FUN_1400011d8(plVar20,pauVar15,1,1);
      pauVar18 = pauVar15;
    }
    FUN_1403b97cd(local_268);
    pauVar19 = (undefined1 (*) [16])param_1;
    pauVar15 = pauStack_1d0;
    pauVar16 = (undefined1 (*) [16])0x0;
  }
  param_2 = local_208;
  *(char *)(local_208 + 0x48) = *(char *)(local_208 + 0x48) + '\x01';
  pauVar14 = (undefined1 (*) [16])FUN_140350e52(local_208);
  param_1 = local_278;
  local_268[2] = pauVar19;
  local_268[1] = pauVar15;
  local_248 = local_a8;
  auStack_240._8_8_ = pauVar14;
  auStack_240._0_8_ = uStack_a0;
  local_268[0] = pauVar16;
  local_250 = unaff_R15;
  if (pauVar16 == (undefined1 (*) [16])0x0) {
    if (pauVar14 != (undefined1 (*) [16])0x0) {
      FUN_140068999(auStack_240 + 8);
    }
  }
  else {
    if (pauVar14 == (undefined1 (*) [16])0x0) {
      local_210 = 0;
      local_220 = 2;
      local_1d8 = 0;
      local_218 = 0;
      local_250 = (longlong *)0x0;
      local_248 = 8;
      auStack_240 = (undefined1  [16])0x0;
      local_230 = 8;
      local_228 = 0;
      local_268[0] = (undefined1 (*) [16])0x0;
      local_1b0 = *pauVar15 + (longlong)(*pauVar16 + 1);
      auVar28 = *pauVar16;
      pauVar19 = pauVar16 + 1;
      if (pauVar15 != (undefined1 (*) [16])0x0) {
        pauVar18 = (undefined1 (*) [16])((longlong)pauVar15 * 0x31 + 0x41);
        pauVar25 = pauVar16 + (longlong)pauVar15 * -3 + -3;
        local_1d8 = 0x10;
      }
      uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
      local_1a8 = (undefined2)uVar23;
      pauStack_1d0 = pauVar18;
      local_1c8 = pauVar25;
      local_1c0 = pauVar16;
      local_1b8 = pauVar19;
      local_1a0 = unaff_R15;
      if (unaff_R15 != (longlong *)0x0) {
        do {
          if ((short)uVar23 == 0) {
            do {
              auVar28 = *pauVar19;
              pauVar16 = pauVar16 + -0x30;
              pauVar19 = pauVar19 + 1;
              uVar8 = ((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) ^ 0xffff;
              uVar23 = (uint)uVar8;
            } while (uVar8 == 0);
            local_1c0 = pauVar16;
            local_1b8 = pauVar19;
          }
          uVar24 = uVar23 - 1 & uVar23;
          local_1a8 = (undefined2)uVar24;
          local_1a0 = (longlong *)((longlong)unaff_R15 - 1);
          uVar3 = 0;
          if (uVar23 != 0) {
            for (; (uVar23 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
            }
          }
          uVar10 = (ulonglong)uVar3;
          lVar13 = *(longlong *)pauVar16[uVar10 * -3 + -3];
          local_108 = *(undefined8 *)(pauVar16[uVar10 * -3 + -1] + 8);
          local_118 = *(undefined8 *)(pauVar16[uVar10 * -3 + -2] + 8);
          uStack_110 = *(undefined8 *)((longlong)(pauVar16[uVar10 * -3 + -2] + 8) + 8);
          lVar17 = *(longlong *)(pauVar16[uVar10 * -3 + -3] + 8);
          lStack_120 = *(longlong *)((longlong)(pauVar16[uVar10 * -3 + -3] + 8) + 8);
          local_128 = lVar17;
          if (lVar13 == -1) break;
          local_270 = local_1a0;
          local_198 = local_118;
          uStack_190 = uStack_110;
          local_188 = local_108;
          local_140 = lVar13;
          local_138 = lVar17;
          lStack_130 = lStack_120;
          FUN_14002dca9(local_f8,lVar17,lStack_120);
          uVar11 = uStack_190;
          FUN_14003037b(&local_d0,uStack_190,local_188);
          if ((local_f8[0] != '\0') || (local_b0 == '\x02')) {
            if ((local_f8[0] == '\0') && (local_f0 != 0)) {
              (**(code **)(local_f0 + 0x20))(local_d8,local_e8,local_e0);
            }
            puVar21 = local_278;
            if (local_b0 != '\x02') {
              (**(code **)(local_d0 + 0x20))(local_b8,local_c8,local_c0);
            }
            local_200 = &local_140;
            local_1f8 = (undefined1 (*) [16])&DAT_1400058a5;
            local_1f0 = (undefined1 (*) [16])&local_198;
            local_1e8 = &DAT_1400058a5;
            FUN_140004220(local_90,&DAT_1404ef6f0);
            uVar11 = FUN_140487876(local_90);
            puVar21[1] = uVar11;
            *puVar21 = 0xffffffffffffffff;
            FUN_1400011d8(local_198,uStack_190,1,1);
            FUN_1400011d8(local_140,local_138,1,1);
            FUN_1400a22b5(&local_1d8);
            FUN_14003022b(local_268);
            return;
          }
          FUN_140031d32(&local_200,local_268,&local_f0,&local_d0);
          if (local_1e0 != '\x02') {
            (*(code *)local_200[4])(local_1e8,local_1f8,local_1f0);
          }
          FUN_1400011d8(local_198,uVar11,1,1);
          FUN_1400011d8(lVar13,lVar17,1,1);
          unaff_R15 = local_270;
          uVar23 = uVar24;
        } while (local_270 != (longlong *)0x0);
      }
      FUN_1400a22b5(&local_1d8);
      ppauVar22 = local_268;
      for (lVar13 = 0xc; lVar13 != 0; lVar13 = lVar13 + -1) {
        *local_278 = *ppauVar22;
        ppauVar22 = ppauVar22 + 1;
        local_278 = local_278 + 1;
      }
      return;
    }
    FUN_1403b97cd(local_268);
    param_1 = local_278;
    pauVar15 = pauVar14;
  }
LAB_1400a2175:
  uVar11 = FUN_14047d1ba(pauVar15,param_2);
  goto LAB_1400a217a;
LAB_1400a1d30:
  bVar27 = (*pauVar18)[(longlong)puVar21];
  if (-1 < (char)bVar27) {
    auVar28 = *pauVar18;
    uVar8 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar28[0xf] >> 7) << 0xf;
    uVar23 = 0;
    if (uVar8 != 0) {
      for (; (uVar8 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
      }
    }
    puVar21 = (undefined8 *)(ulonglong)uVar23;
    bVar27 = (*pauVar18)[(longlong)puVar21];
  }
  local_268[2] = (undefined1 (*) [16])((longlong)local_268[2] - (ulonglong)(bVar27 & 1));
  bVar26 = bVar26 >> 1;
  (*pauVar18)[(longlong)puVar21] = bVar26;
  pauVar18[1][(ulonglong)pauVar16 & (ulonglong)(puVar21 + -2)] = bVar26;
  local_250 = (longlong *)((longlong)local_250 + 1);
  param_1 = (undefined8 *)-(longlong)puVar21;
  *(longlong **)pauVar18[(longlong)puVar21 * -3 + -3] = plVar20;
  *(undefined1 (**) [16])(pauVar18[(longlong)puVar21 * -3 + -3] + 8) = pauVar15;
  *(undefined1 (**) [16])pauVar18[(longlong)puVar21 * -3 + -2] = pauVar19;
  *(longlong *)(pauVar18[(longlong)puVar21 * -3 + -2] + 8) = local_178;
  *(undefined1 (**) [16])((longlong)(pauVar18[(longlong)puVar21 * -3 + -2] + 8) + 8) = pauStack_170;
  *(undefined8 *)(pauVar18[(longlong)puVar21 * -3 + -1] + 8) = local_168;
  goto LAB_1400a1b24;
}


