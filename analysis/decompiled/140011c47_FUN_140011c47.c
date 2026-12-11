// FUN_140011c47 @ 140011c47 size=461

void FUN_140011c47(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  ushort uVar11;
  ulonglong uVar12;
  byte bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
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
  
  uVar14 = (ulonglong)(param_1[3] == 0) * 0x40 + 0x41;
  if ((ulonglong)param_1[2] < uVar14) {
    FUN_14046b953(param_1,uVar14,param_1[4]);
  }
  lVar18 = 0;
  iVar6 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                           CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                 CONCAT13(unaff_XMM6_Bd,
                          CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                           CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                 CONCAT13(unaff_XMM6_Bh,
                          CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                           CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                 CONCAT13(unaff_XMM6_Bl,
                          CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                           CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                 CONCAT13(unaff_XMM6_Bp,
                          CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
LAB_140011c82:
  uVar2 = (&DAT_1404b2aa8)[lVar18 * 2];
  uVar3 = (&DAT_1404b2aac)[lVar18 * 2];
  uVar14 = param_1[4];
  uVar15 = (ulonglong)uVar2;
  uVar12 = FUN_140011e14(uVar14,param_1[5]);
  if (param_1[2] == 0) {
    FUN_14046b953(param_1,1);
    uVar15 = uVar14;
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar14 = param_1[1];
  bVar13 = (byte)(uVar12 >> 0x38);
  bVar20 = bVar13 >> 1;
  auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
  auVar21 = pshuflw(auVar21,auVar21,0);
  bVar10 = false;
  lVar16 = 0;
  do {
    uVar12 = uVar12 & uVar14;
    auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar12);
    auVar23[0] = -(auVar1[0] == auVar21[0]);
    auVar23[1] = -(auVar1[1] == auVar21[1]);
    auVar23[2] = -(auVar1[2] == auVar21[2]);
    auVar23[3] = -(auVar1[3] == auVar21[3]);
    auVar23[4] = -(auVar1[4] == auVar21[4]);
    auVar23[5] = -(auVar1[5] == auVar21[5]);
    auVar23[6] = -(auVar1[6] == auVar21[6]);
    auVar23[7] = -(auVar1[7] == auVar21[7]);
    auVar23[8] = -(auVar1[8] == auVar21[0]);
    auVar23[9] = -(auVar1[9] == auVar21[1]);
    auVar23[10] = -(auVar1[10] == auVar21[2]);
    auVar23[0xb] = -(auVar1[0xb] == auVar21[3]);
    auVar23[0xc] = -(auVar1[0xc] == auVar21[4]);
    auVar23[0xd] = -(auVar1[0xd] == auVar21[5]);
    bVar20 = auVar1[0xf];
    auVar23[0xe] = -(auVar1[0xe] == auVar21[6]);
    auVar23[0xf] = -(bVar20 == auVar21[7]);
    uVar11 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf;
    uVar17 = (uint)uVar11;
    while (uVar11 != 0) {
      uVar5 = 0;
      if (uVar17 != 0) {
        for (; (uVar17 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar19 = uVar5 + uVar12 & uVar14;
      if (uVar2 == *(uint *)((longlong)pauVar4 + uVar19 * -8 + -8)) goto LAB_140011da5;
      uVar11 = (ushort)(uVar17 - 1) & (ushort)uVar17;
      uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar11);
    }
    if (bVar10) {
LAB_140011d3c:
      auVar22[0] = -(auVar1[0] == (char)iVar6);
      auVar22[1] = -(auVar1[1] == (char)((uint)iVar6 >> 8));
      auVar22[2] = -(auVar1[2] == (char)((uint)iVar6 >> 0x10));
      auVar22[3] = -(auVar1[3] == (char)((uint)iVar6 >> 0x18));
      auVar22[4] = -(auVar1[4] == (char)iVar7);
      auVar22[5] = -(auVar1[5] == (char)((uint)iVar7 >> 8));
      auVar22[6] = -(auVar1[6] == (char)((uint)iVar7 >> 0x10));
      auVar22[7] = -(auVar1[7] == (byte)((uint)iVar7 >> 0x18));
      auVar22[8] = -(auVar1[8] == (char)iVar8);
      auVar22[9] = -(auVar1[9] == (char)((uint)iVar8 >> 8));
      auVar22[10] = -(auVar1[10] == (char)((uint)iVar8 >> 0x10));
      auVar22[0xb] = -(auVar1[0xb] == (char)((uint)iVar8 >> 0x18));
      auVar22[0xc] = -(auVar1[0xc] == (char)iVar9);
      auVar22[0xd] = -(auVar1[0xd] == (char)((uint)iVar9 >> 8));
      auVar22[0xe] = -(auVar1[0xe] == (char)((uint)iVar9 >> 0x10));
      auVar22[0xf] = -(bVar20 == (byte)((uint)iVar9 >> 0x18));
      if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar22 >> 0x17,0) & 1) != 0) || (SUB161(auVar22 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x3f,0) & 1) != 0) || (SUB161(auVar22 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
          auVar22[0xf] < '\0') break;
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar20 >> 7) << 0xf;
      if (uVar11 != 0) {
        uVar17 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
          }
        }
        uVar15 = uVar17 + uVar12 & uVar14;
        goto LAB_140011d3c;
      }
      bVar10 = false;
      uVar15 = 0;
    }
    uVar12 = uVar12 + lVar16 + 0x10;
    lVar16 = lVar16 + 0x10;
  } while( true );
  bVar20 = (*pauVar4)[uVar15];
  if (-1 < (char)bVar20) {
    auVar21 = *pauVar4;
    uVar11 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar21[0xf] >> 7) << 0xf;
    uVar17 = 0;
    if (uVar11 != 0) {
      for (; (uVar11 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
      }
    }
    uVar15 = (ulonglong)uVar17;
    bVar20 = (*pauVar4)[uVar15];
  }
  param_1[2] = param_1[2] - ((ulonglong)bVar20 & 1);
  bVar13 = bVar13 >> 1;
  (*pauVar4)[uVar15] = bVar13;
  pauVar4[1][uVar15 - 0x10 & uVar14] = bVar13;
  param_1[3] = param_1[3] + 1;
  *(uint *)((longlong)pauVar4 + uVar15 * -8 + -8) = uVar2;
  uVar19 = uVar15;
LAB_140011da5:
  *(undefined4 *)((longlong)pauVar4 + uVar19 * -8 + -4) = uVar3;
  lVar18 = lVar18 + 1;
  if (lVar18 == 0x81) {
    return;
  }
  goto LAB_140011c82;
}


