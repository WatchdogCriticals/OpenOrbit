// FUN_1403eb2a3 @ 1403eb2a3 size=706

void FUN_1403eb2a3(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  void *_Buf1;
  size_t _Size;
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  bool bVar15;
  ushort uVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  byte bVar22;
  ulonglong unaff_R15;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar26 [16];
  
  _Buf1 = (void *)param_3[1];
  _Size = param_3[2];
  uVar18 = FUN_140269032(param_2[4],param_2[5],_Buf1);
  if (param_2[2] == 0) {
    FUN_140488005(param_2,1,param_2 + 4);
  }
  pauVar2 = (undefined1 (*) [16])*param_2;
  uVar3 = param_2[1];
  bVar22 = (byte)(uVar18 >> 0x38);
  bVar23 = bVar22 >> 1;
  auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar24 = pshuflw(auVar24,auVar24,0);
  bVar15 = false;
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                  CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  lVar20 = 0;
  do {
    uVar18 = uVar18 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar18);
    auVar25[0] = -(auVar1[0] == auVar24[0]);
    auVar25[1] = -(auVar1[1] == auVar24[1]);
    auVar25[2] = -(auVar1[2] == auVar24[2]);
    auVar25[3] = -(auVar1[3] == auVar24[3]);
    auVar25[4] = -(auVar1[4] == auVar24[4]);
    auVar25[5] = -(auVar1[5] == auVar24[5]);
    auVar25[6] = -(auVar1[6] == auVar24[6]);
    auVar25[7] = -(auVar1[7] == auVar24[7]);
    auVar25[8] = -(auVar1[8] == auVar24[0]);
    auVar25[9] = -(auVar1[9] == auVar24[1]);
    auVar25[10] = -(auVar1[10] == auVar24[2]);
    auVar25[0xb] = -(auVar1[0xb] == auVar24[3]);
    auVar25[0xc] = -(auVar1[0xc] == auVar24[4]);
    auVar25[0xd] = -(auVar1[0xd] == auVar24[5]);
    bVar23 = auVar1[0xf];
    auVar25[0xe] = -(auVar1[0xe] == auVar24[6]);
    auVar25[0xf] = -(bVar23 == auVar24[7]);
    uVar16 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf;
    uVar21 = (uint)uVar16;
    if (uVar16 != 0) {
      do {
        uVar6 = 0;
        if (uVar21 != 0) {
          for (; (uVar21 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar19 = uVar6 + uVar18 & uVar3;
        if ((_Size == *(size_t *)pauVar2[uVar19 * -3 + -2]) &&
           (iVar17 = memcmp(_Buf1,*(void **)(pauVar2[uVar19 * -3 + -3] + 8),_Size), iVar17 == 0)) {
          param_1[2] = *(undefined8 *)(pauVar2[uVar19 * -3 + -1] + 8);
          uVar4 = *(undefined8 *)pauVar2[uVar19 * -3 + -1];
          *param_1 = *(undefined8 *)(pauVar2[uVar19 * -3 + -2] + 8);
          param_1[1] = uVar4;
          uVar4 = param_4[1];
          *(undefined8 *)(pauVar2[uVar19 * -3 + -2] + 8) = *param_4;
          *(undefined8 *)pauVar2[uVar19 * -3 + -1] = uVar4;
          *(undefined8 *)(pauVar2[uVar19 * -3 + -1] + 8) = param_4[2];
          FUN_1400011d8(*param_3,_Buf1,1,1);
          return;
        }
        uVar16 = (ushort)(uVar21 - 1) & (ushort)uVar21;
        uVar21 = CONCAT22((short)(uVar21 - 1 >> 0x10),uVar16);
      } while (uVar16 != 0);
    }
    if (bVar15) {
LAB_1403eb3e0:
      auVar26[0] = -(auVar1[0] == (char)iVar7);
      auVar26[1] = -(auVar1[1] == (char)((uint)iVar7 >> 8));
      auVar26[2] = -(auVar1[2] == (char)((uint)iVar7 >> 0x10));
      auVar26[3] = -(auVar1[3] == (char)((uint)iVar7 >> 0x18));
      auVar26[4] = -(auVar1[4] == (char)iVar8);
      auVar26[5] = -(auVar1[5] == (char)((uint)iVar8 >> 8));
      auVar26[6] = -(auVar1[6] == (char)((uint)iVar8 >> 0x10));
      auVar26[7] = -(auVar1[7] == (byte)((uint)iVar8 >> 0x18));
      auVar26[8] = -(auVar1[8] == (char)iVar9);
      auVar26[9] = -(auVar1[9] == (char)((uint)iVar9 >> 8));
      auVar26[10] = -(auVar1[10] == (char)((uint)iVar9 >> 0x10));
      auVar26[0xb] = -(auVar1[0xb] == (char)((uint)iVar9 >> 0x18));
      auVar26[0xc] = -(auVar1[0xc] == (char)iVar10);
      auVar26[0xd] = -(auVar1[0xd] == (char)((uint)iVar10 >> 8));
      auVar26[0xe] = -(auVar1[0xe] == (char)((uint)iVar10 >> 0x10));
      auVar26[0xf] = -(bVar23 == (byte)((uint)iVar10 >> 0x18));
      if ((((((((((((((((SUB161(auVar26 >> 7,0) & 1) != 0 || (SUB161(auVar26 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar26 >> 0x17,0) & 1) != 0) || (SUB161(auVar26 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar26 >> 0x27,0) & 1) != 0) || (SUB161(auVar26 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar26 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar26 >> 0x3f,0) & 1) != 0) || (SUB161(auVar26 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar26 >> 0x4f,0) & 1) != 0) || (SUB161(auVar26 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar26 >> 0x5f,0) & 1) != 0) || (SUB161(auVar26 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar26 >> 0x6f,0) & 1) != 0) || (SUB161(auVar26 >> 0x77,0) & 1) != 0) ||
          auVar26[0xf] < '\0') {
        bVar23 = (*pauVar2)[unaff_R15];
        if (-1 < (char)bVar23) {
          auVar24 = *pauVar2;
          uVar16 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
          uVar21 = 0;
          if (uVar16 != 0) {
            for (; (uVar16 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
            }
          }
          unaff_R15 = (ulonglong)uVar21;
          bVar23 = (*pauVar2)[unaff_R15];
        }
        uVar4 = param_3[2];
        uVar11 = *param_3;
        uVar12 = param_3[1];
        uVar13 = *param_4;
        uVar14 = param_4[1];
        uVar5 = param_4[2];
        param_2[2] = param_2[2] - (ulonglong)(bVar23 & 1);
        bVar22 = bVar22 >> 1;
        (*pauVar2)[unaff_R15] = bVar22;
        pauVar2[1][unaff_R15 - 0x10 & uVar3] = bVar22;
        param_2[3] = param_2[3] + 1;
        *(undefined8 *)pauVar2[unaff_R15 * -3 + -1] = uVar14;
        *(undefined8 *)(pauVar2[unaff_R15 * -3 + -1] + 8) = uVar5;
        *(undefined8 *)pauVar2[unaff_R15 * -3 + -2] = uVar4;
        *(undefined8 *)(pauVar2[unaff_R15 * -3 + -2] + 8) = uVar13;
        *(undefined8 *)pauVar2[unaff_R15 * -3 + -3] = uVar11;
        *(undefined8 *)(pauVar2[unaff_R15 * -3 + -3] + 8) = uVar12;
        *param_1 = 0xfffffffffffffffe;
        return;
      }
      bVar15 = true;
    }
    else {
      uVar16 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar23 >> 7) << 0xf;
      if (uVar16 != 0) {
        uVar21 = 0;
        if (uVar16 != 0) {
          for (; (uVar16 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
          }
        }
        unaff_R15 = uVar21 + uVar18 & uVar3;
        goto LAB_1403eb3e0;
      }
      bVar15 = false;
    }
    uVar18 = uVar18 + lVar20 + 0x10;
    lVar20 = lVar20 + 0x10;
  } while( true );
}


