// FUN_14005f0aa @ 14005f0aa size=808

void FUN_14005f0aa(longlong param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  int iVar3;
  longlong *plVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint6 uVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  ulonglong uVar24;
  ushort uVar25;
  uint uVar26;
  byte bVar27;
  byte bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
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
  byte local_7a;
  ulonglong local_70;
  
  local_70 = *(ulonglong *)(param_1 + 0xd0);
  if (local_70 == 0) {
    local_70 = (ulonglong)*(uint *)(param_1 + 0xe0);
  }
  lVar17 = param_2[3];
  if (lVar17 != 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x60);
    uVar14 = *(uint6 *)(param_1 + 0x62);
    pauVar19 = (undefined1 (*) [16])*param_2;
    auVar29 = *pauVar19;
    uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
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
                            (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
    pauVar20 = pauVar19 + 1;
    iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                              CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                    CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    iVar11 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                              CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                    CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    iVar12 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                              CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                    CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    iVar13 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                              CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                    CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    do {
      uVar25 = (ushort)uVar26;
      while (uVar25 == 0) {
        auVar29 = *pauVar20;
        pauVar19 = pauVar19 + -0x18;
        pauVar20 = pauVar20 + 1;
        uVar25 = ((ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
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
                 (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar26 = (uint)uVar25;
      }
      uVar7 = 0;
      if (uVar26 != 0) {
        for (; (uVar26 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      uVar26 = uVar26 - 1 & uVar26;
      lVar17 = lVar17 + -1;
      iVar3 = *(int *)((longlong)pauVar19 + (ulonglong)uVar7 * -0x18 + -0x18);
      uVar15 = FUN_140058e8c(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),iVar3);
      lVar23 = *(longlong *)(param_1 + 0x68);
      bVar27 = (byte)(uVar15 >> 0x38);
      bVar28 = bVar27 >> 1;
      auVar29 = ZEXT216(CONCAT11(bVar28,bVar28));
      auVar29 = pshuflw(auVar29,auVar29,0);
      lVar18 = 0;
      uVar22 = uVar15;
      while( true ) {
        uVar22 = uVar22 & *(ulonglong *)(param_1 + 0x70);
        pcVar1 = (char *)(lVar23 + uVar22);
        auVar31[0] = -(*pcVar1 == auVar29[0]);
        auVar31[1] = -(pcVar1[1] == auVar29[1]);
        auVar31[2] = -(pcVar1[2] == auVar29[2]);
        auVar31[3] = -(pcVar1[3] == auVar29[3]);
        auVar31[4] = -(pcVar1[4] == auVar29[4]);
        auVar31[5] = -(pcVar1[5] == auVar29[5]);
        auVar31[6] = -(pcVar1[6] == auVar29[6]);
        auVar31[7] = -(pcVar1[7] == auVar29[7]);
        auVar31[8] = -(pcVar1[8] == auVar29[0]);
        auVar31[9] = -(pcVar1[9] == auVar29[1]);
        auVar31[10] = -(pcVar1[10] == auVar29[2]);
        auVar31[0xb] = -(pcVar1[0xb] == auVar29[3]);
        auVar31[0xc] = -(pcVar1[0xc] == auVar29[4]);
        auVar31[0xd] = -(pcVar1[0xd] == auVar29[5]);
        auVar31[0xe] = -(pcVar1[0xe] == auVar29[6]);
        auVar31[0xf] = -(pcVar1[0xf] == auVar29[7]);
        uVar25 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe | (ushort)(auVar31[0xf] >> 7) << 0xf
        ;
        uVar21 = (uint)uVar25;
        while (uVar25 != 0) {
          uVar8 = 0;
          if (uVar21 != 0) {
            for (; (uVar21 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
          uVar24 = uVar8 + uVar22 & *(ulonglong *)(param_1 + 0x70);
          if (*(int *)(lVar23 + -0x18 + uVar24 * -0x18) == iVar3) {
            lVar23 = lVar23 + uVar24 * -0x18;
            goto LAB_14005f2a6;
          }
          uVar25 = (ushort)(uVar21 - 1) & (ushort)uVar21;
          uVar21 = CONCAT22((short)(uVar21 - 1 >> 0x10),uVar25);
        }
        auVar30[0] = -(*pcVar1 == (char)iVar10);
        auVar30[1] = -(pcVar1[1] == (char)((uint)iVar10 >> 8));
        auVar30[2] = -(pcVar1[2] == (char)((uint)iVar10 >> 0x10));
        auVar30[3] = -(pcVar1[3] == (char)((uint)iVar10 >> 0x18));
        auVar30[4] = -(pcVar1[4] == (char)iVar11);
        auVar30[5] = -(pcVar1[5] == (char)((uint)iVar11 >> 8));
        auVar30[6] = -(pcVar1[6] == (char)((uint)iVar11 >> 0x10));
        auVar30[7] = -(pcVar1[7] == (char)((uint)iVar11 >> 0x18));
        auVar30[8] = -(pcVar1[8] == (char)iVar12);
        auVar30[9] = -(pcVar1[9] == (char)((uint)iVar12 >> 8));
        auVar30[10] = -(pcVar1[10] == (char)((uint)iVar12 >> 0x10));
        auVar30[0xb] = -(pcVar1[0xb] == (char)((uint)iVar12 >> 0x18));
        auVar30[0xc] = -(pcVar1[0xc] == (char)iVar13);
        auVar30[0xd] = -(pcVar1[0xd] == (char)((uint)iVar13 >> 8));
        auVar30[0xe] = -(pcVar1[0xe] == (char)((uint)iVar13 >> 0x10));
        auVar30[0xf] = -(pcVar1[0xf] == (char)((uint)iVar13 >> 0x18));
        if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar30 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar30 >> 0x1f,0) & 1) != 0) || (SUB161(auVar30 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar30 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar30 >> 0x37,0) & 1) != 0) || (SUB161(auVar30 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar30 >> 0x47,0) & 1) != 0) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') break;
        uVar22 = uVar22 + lVar18 + 0x10;
        lVar18 = lVar18 + 0x10;
      }
      if (*(longlong *)(param_1 + 0x78) == 0) {
        FUN_14046ef7e(param_1 + 0x68,param_1 + 0x88);
      }
      plVar4 = *(longlong **)((longlong)pauVar19 + (ulonglong)uVar7 * -0x18 + -0x10);
      *plVar4 = *plVar4 + 1;
      if (*plVar4 == 0) goto LAB_14005f3d0;
      pauVar5 = *(undefined1 (**) [16])(param_1 + 0x68);
      uVar22 = *(ulonglong *)(param_1 + 0x70);
      uVar15 = uVar15 & uVar22;
      auVar29 = *(undefined1 (*) [16])(*pauVar5 + uVar15);
      uVar25 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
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
               (ushort)(byte)(auVar29[0xf] >> 7) << 0xf;
      uVar21 = (uint)uVar25;
      if (uVar25 == 0) {
        lVar23 = 0x10;
        do {
          uVar15 = uVar15 + lVar23 & uVar22;
          auVar29 = *(undefined1 (*) [16])(*pauVar5 + uVar15);
          lVar23 = lVar23 + 0x10;
          uVar21 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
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
                                 (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
        } while (uVar21 == 0);
      }
      uVar8 = 0;
      if (uVar21 != 0) {
        for (; (uVar21 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      uVar15 = uVar8 + uVar15 & uVar22;
      bVar28 = (*pauVar5)[uVar15];
      if (-1 < (char)bVar28) {
        auVar29 = *pauVar5;
        uVar25 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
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
                 (ushort)(byte)(auVar29[0xf] >> 7) << 0xf;
        uVar21 = 0;
        if (uVar25 != 0) {
          for (; (uVar25 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
          }
        }
        uVar15 = (ulonglong)uVar21;
        bVar28 = (*pauVar5)[uVar15];
      }
      bVar27 = bVar27 >> 1;
      (*pauVar5)[uVar15] = bVar27;
      pauVar5[1][uVar15 - 0x10 & uVar22] = bVar27;
      *(longlong *)(param_1 + 0x78) = *(longlong *)(param_1 + 0x78) - ((ulonglong)bVar28 & 1);
      lVar23 = (longlong)pauVar5 + uVar15 * -0x18;
      *(int *)(lVar23 + -0x18) = iVar3;
      *(longlong **)(lVar23 + -0x10) = plVar4;
      *(undefined8 *)(lVar23 + -8) = 0;
      *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + 1;
LAB_14005f2a6:
      lVar18 = *(longlong *)(lVar23 + -8);
      local_7a = (byte)uVar2;
      if ((local_7a & lVar18 == 0) != 0) {
        lVar18 = *(longlong *)((longlong)pauVar19 + (ulonglong)uVar7 * -0x18 + -0x10);
        if (*(longlong *)(lVar18 + 0x10) != 0) {
          ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1404e2790;
          goto LAB_14005f3cb;
        }
        *(undefined8 *)(lVar18 + 0x10) = 0xffffffffffffffff;
        FUN_14005f6b3(lVar18 + 0x18,local_70,(ulonglong)uVar14);
        FUN_14005a04f(lVar18 + 0x18);
        *(longlong *)(lVar18 + 0x10) = *(longlong *)(lVar18 + 0x10) + 1;
        lVar18 = *(longlong *)(lVar23 + -8);
      }
      *(longlong *)(lVar23 + -8) =
           lVar18 + *(longlong *)((longlong)pauVar19 + (ulonglong)uVar7 * -0x18 + -8);
    } while (lVar17 != 0);
  }
  if ((*(longlong *)(param_1 + 0x28) != -1) && (lVar17 = *(longlong *)(param_1 + 0x38), lVar17 != 0)
     ) {
    lVar23 = *(longlong *)(param_1 + 0x30);
    lVar18 = 0;
    do {
      lVar6 = *(longlong *)(lVar23 + lVar18);
      if (*(longlong *)(lVar6 + 0x10) != 0) {
        ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1404e2778;
LAB_14005f3cb:
        FUN_14046c200(ppuVar16);
LAB_14005f3d0:
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      *(undefined8 *)(lVar6 + 0x10) = 0xffffffffffffffff;
      FUN_14005f0aa(lVar6 + 0x18,param_2);
      *(longlong *)(lVar6 + 0x10) = *(longlong *)(lVar6 + 0x10) + 1;
      lVar18 = lVar18 + 8;
    } while (lVar17 * 8 != lVar18);
  }
  return;
}


