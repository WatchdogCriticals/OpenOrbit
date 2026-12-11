// FUN_140385417 @ 140385417 size=420

void FUN_140385417(undefined8 *param_1,void *param_2,size_t param_3)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  ushort uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong unaff_RBP;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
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
  undefined1 auVar20 [16];
  
  uVar12 = FUN_140269032(param_1[4],param_1[5],param_2,param_3);
  if (param_1[2] == 0) {
    FUN_140483057(param_1,param_1 + 4);
  }
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  bVar16 = (byte)(uVar12 >> 0x38);
  bVar17 = bVar16 >> 1;
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  bVar9 = false;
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
  lVar14 = 0;
  do {
    uVar12 = uVar12 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar12);
    auVar19[0] = -(auVar1[0] == auVar18[0]);
    auVar19[1] = -(auVar1[1] == auVar18[1]);
    auVar19[2] = -(auVar1[2] == auVar18[2]);
    auVar19[3] = -(auVar1[3] == auVar18[3]);
    auVar19[4] = -(auVar1[4] == auVar18[4]);
    auVar19[5] = -(auVar1[5] == auVar18[5]);
    auVar19[6] = -(auVar1[6] == auVar18[6]);
    auVar19[7] = -(auVar1[7] == auVar18[7]);
    auVar19[8] = -(auVar1[8] == auVar18[0]);
    auVar19[9] = -(auVar1[9] == auVar18[1]);
    auVar19[10] = -(auVar1[10] == auVar18[2]);
    auVar19[0xb] = -(auVar1[0xb] == auVar18[3]);
    auVar19[0xc] = -(auVar1[0xc] == auVar18[4]);
    auVar19[0xd] = -(auVar1[0xd] == auVar18[5]);
    bVar17 = auVar1[0xf];
    auVar19[0xe] = -(auVar1[0xe] == auVar18[6]);
    auVar19[0xf] = -(bVar17 == auVar18[7]);
    uVar10 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe | (ushort)(auVar19[0xf] >> 7) << 0xf;
    uVar15 = (uint)uVar10;
    if (uVar10 != 0) {
      do {
        uVar4 = 0;
        if (uVar15 != 0) {
          for (; (uVar15 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar13 = uVar4 + uVar12 & uVar3;
        if ((param_3 == *(size_t *)(pauVar2[-1 - uVar13] + 8)) &&
           (iVar11 = memcmp(param_2,*(void **)pauVar2[-1 - uVar13],param_3), iVar11 == 0)) {
          return;
        }
        uVar10 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar10);
      } while (uVar10 != 0);
    }
    if (bVar9) {
LAB_140385510:
      auVar20[0] = -(auVar1[0] == (char)iVar5);
      auVar20[1] = -(auVar1[1] == (char)((uint)iVar5 >> 8));
      auVar20[2] = -(auVar1[2] == (char)((uint)iVar5 >> 0x10));
      auVar20[3] = -(auVar1[3] == (char)((uint)iVar5 >> 0x18));
      auVar20[4] = -(auVar1[4] == (char)iVar6);
      auVar20[5] = -(auVar1[5] == (char)((uint)iVar6 >> 8));
      auVar20[6] = -(auVar1[6] == (char)((uint)iVar6 >> 0x10));
      auVar20[7] = -(auVar1[7] == (byte)((uint)iVar6 >> 0x18));
      auVar20[8] = -(auVar1[8] == (char)iVar7);
      auVar20[9] = -(auVar1[9] == (char)((uint)iVar7 >> 8));
      auVar20[10] = -(auVar1[10] == (char)((uint)iVar7 >> 0x10));
      auVar20[0xb] = -(auVar1[0xb] == (char)((uint)iVar7 >> 0x18));
      auVar20[0xc] = -(auVar1[0xc] == (char)iVar8);
      auVar20[0xd] = -(auVar1[0xd] == (char)((uint)iVar8 >> 8));
      auVar20[0xe] = -(auVar1[0xe] == (char)((uint)iVar8 >> 0x10));
      auVar20[0xf] = -(bVar17 == (byte)((uint)iVar8 >> 0x18));
      if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 || (SUB161(auVar20 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar20 >> 0x17,0) & 1) != 0) || (SUB161(auVar20 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar20 >> 0x27,0) & 1) != 0) || (SUB161(auVar20 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar20 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar20 >> 0x3f,0) & 1) != 0) || (SUB161(auVar20 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar20 >> 0x4f,0) & 1) != 0) || (SUB161(auVar20 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar20 >> 0x5f,0) & 1) != 0) || (SUB161(auVar20 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar20 >> 0x6f,0) & 1) != 0) || (SUB161(auVar20 >> 0x77,0) & 1) != 0) ||
          auVar20[0xf] < '\0') {
        bVar17 = (*pauVar2)[unaff_RBP];
        if (-1 < (char)bVar17) {
          auVar18 = *pauVar2;
          uVar10 = (ushort)(SUB161(auVar18 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar18[0xf] >> 7) << 0xf;
          uVar15 = 0;
          if (uVar10 != 0) {
            for (; (uVar10 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
          unaff_RBP = (ulonglong)uVar15;
          bVar17 = (*pauVar2)[unaff_RBP];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar17 & 1);
        bVar16 = bVar16 >> 1;
        (*pauVar2)[unaff_RBP] = bVar16;
        pauVar2[1][unaff_RBP - 0x10 & uVar3] = bVar16;
        param_1[3] = param_1[3] + 1;
        *(void **)pauVar2[-1 - unaff_RBP] = param_2;
        *(size_t *)(pauVar2[-1 - unaff_RBP] + 8) = param_3;
        return;
      }
      bVar9 = true;
    }
    else {
      uVar10 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar17 >> 7) << 0xf;
      if (uVar10 != 0) {
        uVar15 = 0;
        if (uVar10 != 0) {
          for (; (uVar10 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
        unaff_RBP = uVar15 + uVar12 & uVar3;
        goto LAB_140385510;
      }
      bVar9 = false;
    }
    uVar12 = uVar12 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
}


