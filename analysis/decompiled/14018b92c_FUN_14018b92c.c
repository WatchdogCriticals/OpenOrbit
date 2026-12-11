// FUN_14018b92c @ 14018b92c size=593

void FUN_14018b92c(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  void *_Buf1;
  size_t _Size;
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  bool bVar10;
  ushort uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  byte bVar16;
  uint uVar17;
  ulonglong unaff_R15;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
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
  undefined1 auVar21 [16];
  
  _Buf1 = (void *)param_2[1];
  _Size = param_2[2];
  uVar13 = FUN_140269032(param_1[4],param_1[5],_Buf1,_Size);
  if (param_1[2] == 0) {
    FUN_140471d0d(param_1);
  }
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  bVar16 = (byte)(uVar13 >> 0x38);
  bVar18 = bVar16 >> 1;
  auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
  auVar19 = pshuflw(auVar19,auVar19,0);
  bVar10 = false;
  iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                 CONCAT13(unaff_XMM7_Bp,
                          CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  lVar15 = 0;
  do {
    uVar13 = uVar13 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar13);
    auVar20[0] = -(auVar1[0] == auVar19[0]);
    auVar20[1] = -(auVar1[1] == auVar19[1]);
    auVar20[2] = -(auVar1[2] == auVar19[2]);
    auVar20[3] = -(auVar1[3] == auVar19[3]);
    auVar20[4] = -(auVar1[4] == auVar19[4]);
    auVar20[5] = -(auVar1[5] == auVar19[5]);
    auVar20[6] = -(auVar1[6] == auVar19[6]);
    auVar20[7] = -(auVar1[7] == auVar19[7]);
    auVar20[8] = -(auVar1[8] == auVar19[0]);
    auVar20[9] = -(auVar1[9] == auVar19[1]);
    auVar20[10] = -(auVar1[10] == auVar19[2]);
    auVar20[0xb] = -(auVar1[0xb] == auVar19[3]);
    auVar20[0xc] = -(auVar1[0xc] == auVar19[4]);
    auVar20[0xd] = -(auVar1[0xd] == auVar19[5]);
    bVar18 = auVar1[0xf];
    auVar20[0xe] = -(auVar1[0xe] == auVar19[6]);
    auVar20[0xf] = -(bVar18 == auVar19[7]);
    uVar11 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
    uVar17 = (uint)uVar11;
    if (uVar11 != 0) {
      do {
        uVar4 = 0;
        if (uVar17 != 0) {
          for (; (uVar17 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar14 = uVar4 + uVar13 & uVar3;
        if ((_Size == *(size_t *)pauVar2[uVar14 * -2 + -1]) &&
           (iVar12 = memcmp(_Buf1,*(void **)(pauVar2[uVar14 * -2 + -2] + 8),_Size), iVar12 == 0)) {
          *(undefined4 *)(pauVar2[uVar14 * -2 + -1] + 8) = param_3;
          *(undefined4 *)(pauVar2[uVar14 * -2 + -1] + 0xc) = param_4;
          FUN_1400011d8(*param_2,_Buf1,1,1);
          return;
        }
        uVar11 = (ushort)(uVar17 - 1) & (ushort)uVar17;
        uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar11);
      } while (uVar11 != 0);
    }
    if (bVar10) {
LAB_14018ba62:
      auVar21[0] = -(auVar1[0] == (char)iVar5);
      auVar21[1] = -(auVar1[1] == (char)((uint)iVar5 >> 8));
      auVar21[2] = -(auVar1[2] == (char)((uint)iVar5 >> 0x10));
      auVar21[3] = -(auVar1[3] == (char)((uint)iVar5 >> 0x18));
      auVar21[4] = -(auVar1[4] == (char)iVar6);
      auVar21[5] = -(auVar1[5] == (char)((uint)iVar6 >> 8));
      auVar21[6] = -(auVar1[6] == (char)((uint)iVar6 >> 0x10));
      auVar21[7] = -(auVar1[7] == (byte)((uint)iVar6 >> 0x18));
      auVar21[8] = -(auVar1[8] == (char)iVar7);
      auVar21[9] = -(auVar1[9] == (char)((uint)iVar7 >> 8));
      auVar21[10] = -(auVar1[10] == (char)((uint)iVar7 >> 0x10));
      auVar21[0xb] = -(auVar1[0xb] == (char)((uint)iVar7 >> 0x18));
      auVar21[0xc] = -(auVar1[0xc] == (char)iVar8);
      auVar21[0xd] = -(auVar1[0xd] == (char)((uint)iVar8 >> 8));
      auVar21[0xe] = -(auVar1[0xe] == (char)((uint)iVar8 >> 0x10));
      auVar21[0xf] = -(bVar18 == (byte)((uint)iVar8 >> 0x18));
      if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar21 >> 0x17,0) & 1) != 0) || (SUB161(auVar21 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar21 >> 0x27,0) & 1) != 0) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar21 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar21 >> 0x3f,0) & 1) != 0) || (SUB161(auVar21 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar21 >> 0x4f,0) & 1) != 0) || (SUB161(auVar21 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar21 >> 0x5f,0) & 1) != 0) || (SUB161(auVar21 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar21 >> 0x6f,0) & 1) != 0) || (SUB161(auVar21 >> 0x77,0) & 1) != 0) ||
          auVar21[0xf] < '\0') {
        bVar18 = (*pauVar2)[unaff_R15];
        if (-1 < (char)bVar18) {
          auVar19 = *pauVar2;
          uVar11 = (ushort)(SUB161(auVar19 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
          uVar17 = 0;
          if (uVar11 != 0) {
            for (; (uVar11 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
            }
          }
          unaff_R15 = (ulonglong)uVar17;
          bVar18 = (*pauVar2)[unaff_R15];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar18 & 1);
        bVar16 = bVar16 >> 1;
        (*pauVar2)[unaff_R15] = bVar16;
        pauVar2[1][uVar3 & unaff_R15 - 0x10] = bVar16;
        param_1[3] = param_1[3] + 1;
        *(undefined8 *)pauVar2[unaff_R15 * -2 + -1] = param_2[2];
        uVar9 = param_2[1];
        *(undefined8 *)pauVar2[unaff_R15 * -2 + -2] = *param_2;
        *(undefined8 *)(pauVar2[unaff_R15 * -2 + -2] + 8) = uVar9;
        *(undefined4 *)(pauVar2[unaff_R15 * -2 + -1] + 8) = param_3;
        *(undefined4 *)(pauVar2[unaff_R15 * -2 + -1] + 0xc) = param_4;
        return;
      }
      bVar10 = true;
    }
    else {
      uVar11 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar18 >> 7) << 0xf;
      if (uVar11 != 0) {
        uVar17 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
          }
        }
        unaff_R15 = uVar17 + uVar13 & uVar3;
        goto LAB_14018ba62;
      }
      bVar10 = false;
    }
    uVar13 = uVar13 + lVar15 + 0x10;
    lVar15 = lVar15 + 0x10;
  } while( true );
}


