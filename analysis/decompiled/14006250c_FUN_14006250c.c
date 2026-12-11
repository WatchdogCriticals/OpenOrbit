// FUN_14006250c @ 14006250c size=562

void FUN_14006250c(longlong param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  undefined1 auVar2 [16];
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined **ppuVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  bool bVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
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
  ulonglong local_60;
  
  local_60 = *(ulonglong *)(param_1 + 0xd0);
  if (local_60 == 0) {
    local_60 = (ulonglong)*(uint *)(param_1 + 0xe0);
  }
  lVar21 = param_2[3];
  if (lVar21 != 0) {
    pauVar22 = (undefined1 (*) [16])*param_2;
    auVar26 = *pauVar22;
    uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar26[0xf] >> 7) << 0xf);
    pauVar23 = pauVar22 + 1;
    iVar8 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                   CONCAT13(unaff_XMM6_Bd,
                            CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    iVar9 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                   CONCAT13(unaff_XMM6_Bh,
                            CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                              CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                    CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    iVar11 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                              CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                    CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    do {
      uVar12 = (ushort)uVar13;
      while (uVar12 == 0) {
        auVar26 = *pauVar23;
        pauVar22 = pauVar22 + -0x18;
        pauVar23 = pauVar23 + 1;
        uVar12 = ((ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar13 = (uint)uVar12;
      }
      if (*(longlong *)(param_1 + 0x80) != 0) {
        uVar5 = 0;
        if (uVar13 != 0) {
          for (; (uVar13 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        iVar3 = *(int *)((longlong)pauVar22 + (ulonglong)uVar5 * -0x18 + -0x18);
        uVar14 = FUN_140058e8c(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),iVar3
                              );
        lVar4 = *(longlong *)(param_1 + 0x68);
        bVar25 = (byte)(uVar14 >> 0x39);
        auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
        auVar26 = pshuflw(auVar26,auVar26,0);
        lVar18 = 0;
        while( true ) {
          uVar14 = uVar14 & *(ulonglong *)(param_1 + 0x70);
          auVar2 = *(undefined1 (*) [16])(lVar4 + uVar14);
          auVar28[0] = -(auVar2[0] == auVar26[0]);
          auVar28[1] = -(auVar2[1] == auVar26[1]);
          auVar28[2] = -(auVar2[2] == auVar26[2]);
          auVar28[3] = -(auVar2[3] == auVar26[3]);
          auVar28[4] = -(auVar2[4] == auVar26[4]);
          auVar28[5] = -(auVar2[5] == auVar26[5]);
          auVar28[6] = -(auVar2[6] == auVar26[6]);
          auVar28[7] = -(auVar2[7] == auVar26[7]);
          auVar28[8] = -(auVar2[8] == auVar26[0]);
          auVar28[9] = -(auVar2[9] == auVar26[1]);
          auVar28[10] = -(auVar2[10] == auVar26[2]);
          auVar28[0xb] = -(auVar2[0xb] == auVar26[3]);
          auVar28[0xc] = -(auVar2[0xc] == auVar26[4]);
          auVar28[0xd] = -(auVar2[0xd] == auVar26[5]);
          auVar28[0xe] = -(auVar2[0xe] == auVar26[6]);
          auVar28[0xf] = -(auVar2[0xf] == auVar26[7]);
          uVar12 = (ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                   (ushort)(auVar28[0xf] >> 7) << 0xf;
          uVar19 = (uint)uVar12;
          while (uVar12 != 0) {
            uVar6 = 0;
            if (uVar19 != 0) {
              for (; (uVar19 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
              }
            }
            uVar20 = uVar6 + uVar14 & *(ulonglong *)(param_1 + 0x70);
            if (iVar3 == *(int *)(lVar4 + -0x18 + uVar20 * -0x18)) {
              lVar4 = lVar4 + uVar20 * -0x18;
              uVar14 = *(ulonglong *)(lVar4 + -8);
              puVar1 = (ulonglong *)((longlong)pauVar22 + (ulonglong)uVar5 * -0x18 + -8);
              bVar24 = *puVar1 <= uVar14;
              lVar16 = uVar14 - *puVar1;
              lVar18 = 0;
              if (bVar24) {
                lVar18 = lVar16;
              }
              *(longlong *)(lVar4 + -8) = lVar18;
              if (bVar24 && lVar16 != 0) goto LAB_1400626ae;
              plVar15 = (longlong *)
                        FUN_140058ff3(param_1 + 0x68,
                                      *(undefined4 *)
                                       ((longlong)pauVar22 + (ulonglong)uVar5 * -0x18 + -0x18));
              if (plVar15 == (longlong *)0x0) {
                FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404e27c0);
                    /* WARNING: Does not return */
                pcVar7 = (code *)invalidInstructionException();
                (*pcVar7)();
              }
              if (plVar15[2] != 0) {
                ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e27d8;
                goto LAB_140062737;
              }
              plVar15[2] = -1;
              FUN_140059f1e(plVar15 + 3,local_60);
              plVar15[2] = plVar15[2] + 1;
              *plVar15 = *plVar15 + -1;
              if (*plVar15 == 0) {
                FUN_1400597e6(plVar15);
              }
              goto LAB_1400626ae;
            }
            uVar12 = (ushort)(uVar19 - 1) & (ushort)uVar19;
            uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar12);
          }
          auVar27[0] = -(auVar2[0] == (char)iVar8);
          auVar27[1] = -(auVar2[1] == (char)((uint)iVar8 >> 8));
          auVar27[2] = -(auVar2[2] == (char)((uint)iVar8 >> 0x10));
          auVar27[3] = -(auVar2[3] == (char)((uint)iVar8 >> 0x18));
          auVar27[4] = -(auVar2[4] == (char)iVar9);
          auVar27[5] = -(auVar2[5] == (char)((uint)iVar9 >> 8));
          auVar27[6] = -(auVar2[6] == (char)((uint)iVar9 >> 0x10));
          auVar27[7] = -(auVar2[7] == (char)((uint)iVar9 >> 0x18));
          auVar27[8] = -(auVar2[8] == (char)iVar10);
          auVar27[9] = -(auVar2[9] == (char)((uint)iVar10 >> 8));
          auVar27[10] = -(auVar2[10] == (char)((uint)iVar10 >> 0x10));
          auVar27[0xb] = -(auVar2[0xb] == (char)((uint)iVar10 >> 0x18));
          auVar27[0xc] = -(auVar2[0xc] == (char)iVar11);
          auVar27[0xd] = -(auVar2[0xd] == (char)((uint)iVar11 >> 8));
          auVar27[0xe] = -(auVar2[0xe] == (char)((uint)iVar11 >> 0x10));
          auVar27[0xf] = -(auVar2[0xf] == (char)((uint)iVar11 >> 0x18));
          if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 || (SUB161(auVar27 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar27 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar27 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar27 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar27 >> 0x2f,0) & 1) != 0) || (SUB161(auVar27 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar27 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar27 >> 0x47,0) & 1) != 0) || (SUB161(auVar27 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar27 >> 0x57,0) & 1) != 0) || (SUB161(auVar27 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar27 >> 0x67,0) & 1) != 0) || (SUB161(auVar27 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar27 >> 0x77,0) & 1) != 0) || auVar27[0xf] < '\0') break;
          uVar14 = uVar14 + lVar18 + 0x10;
          lVar18 = lVar18 + 0x10;
        }
      }
LAB_1400626ae:
      uVar13 = uVar13 - 1 & uVar13;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  if ((*(longlong *)(param_1 + 0x28) != -1) && (lVar21 = *(longlong *)(param_1 + 0x38), lVar21 != 0)
     ) {
    lVar4 = *(longlong *)(param_1 + 0x30);
    lVar18 = 0;
    do {
      lVar16 = *(longlong *)(lVar4 + lVar18);
      if (*(longlong *)(lVar16 + 0x10) != 0) {
        ppuVar17 = &PTR_s____cargo_registry_src_index_crat_1404e27a8;
LAB_140062737:
        FUN_14046c200(ppuVar17);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      *(undefined8 *)(lVar16 + 0x10) = 0xffffffffffffffff;
      FUN_14006250c(lVar16 + 0x18,param_2);
      *(longlong *)(lVar16 + 0x10) = *(longlong *)(lVar16 + 0x10) + 1;
      lVar18 = lVar18 + 8;
    } while (lVar21 * 8 != lVar18);
  }
  return;
}


