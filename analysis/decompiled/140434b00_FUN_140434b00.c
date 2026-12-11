// FUN_140434b00 @ 140434b00 size=495

void FUN_140434b00(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  ulonglong uVar15;
  byte bVar16;
  ushort uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 in_XMM1_Ba;
  undefined1 in_XMM1_Bb;
  undefined1 in_XMM1_Bc;
  undefined1 in_XMM1_Bd;
  undefined1 in_XMM1_Be;
  undefined1 in_XMM1_Bf;
  undefined1 in_XMM1_Bg;
  undefined1 in_XMM1_Bh;
  undefined1 in_XMM1_Bi;
  undefined1 in_XMM1_Bj;
  undefined1 in_XMM1_Bk;
  undefined1 in_XMM1_Bl;
  undefined1 in_XMM1_Bm;
  undefined1 in_XMM1_Bn;
  undefined1 in_XMM1_Bo;
  undefined1 in_XMM1_Bp;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uStack_78;
  
  uVar2 = param_2[4];
  uVar19 = param_2[5];
  uVar18 = param_3;
  uVar15 = FUN_14043271e(uVar2,uVar19);
  if (param_2[2] == 0) {
    FUN_14048994f(param_2,uVar2);
    uVar18 = uVar19;
  }
  pauVar3 = (undefined1 (*) [16])*param_2;
  uVar19 = param_2[1];
  bVar16 = (byte)(uVar15 >> 0x38);
  bVar23 = bVar16 >> 1;
  auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar24 = pshuflw(auVar24,auVar24,0);
  bVar14 = false;
  iVar5 = -(uint)(CONCAT13(in_XMM1_Bd,CONCAT12(in_XMM1_Bc,CONCAT11(in_XMM1_Bb,in_XMM1_Ba))) ==
                 CONCAT13(in_XMM1_Bd,CONCAT12(in_XMM1_Bc,CONCAT11(in_XMM1_Bb,in_XMM1_Ba))));
  iVar6 = -(uint)(CONCAT13(in_XMM1_Bh,CONCAT12(in_XMM1_Bg,CONCAT11(in_XMM1_Bf,in_XMM1_Be))) ==
                 CONCAT13(in_XMM1_Bh,CONCAT12(in_XMM1_Bg,CONCAT11(in_XMM1_Bf,in_XMM1_Be))));
  iVar7 = -(uint)(CONCAT13(in_XMM1_Bl,CONCAT12(in_XMM1_Bk,CONCAT11(in_XMM1_Bj,in_XMM1_Bi))) ==
                 CONCAT13(in_XMM1_Bl,CONCAT12(in_XMM1_Bk,CONCAT11(in_XMM1_Bj,in_XMM1_Bi))));
  iVar8 = -(uint)(CONCAT13(in_XMM1_Bp,CONCAT12(in_XMM1_Bo,CONCAT11(in_XMM1_Bn,in_XMM1_Bm))) ==
                 CONCAT13(in_XMM1_Bp,CONCAT12(in_XMM1_Bo,CONCAT11(in_XMM1_Bn,in_XMM1_Bm))));
  lVar20 = 0;
  do {
    uVar15 = uVar15 & uVar19;
    auVar1 = *(undefined1 (*) [16])(*pauVar3 + uVar15);
    auVar26[0] = -(auVar1[0] == auVar24[0]);
    auVar26[1] = -(auVar1[1] == auVar24[1]);
    auVar26[2] = -(auVar1[2] == auVar24[2]);
    auVar26[3] = -(auVar1[3] == auVar24[3]);
    auVar26[4] = -(auVar1[4] == auVar24[4]);
    auVar26[5] = -(auVar1[5] == auVar24[5]);
    auVar26[6] = -(auVar1[6] == auVar24[6]);
    auVar26[7] = -(auVar1[7] == auVar24[7]);
    auVar26[8] = -(auVar1[8] == auVar24[0]);
    auVar26[9] = -(auVar1[9] == auVar24[1]);
    auVar26[10] = -(auVar1[10] == auVar24[2]);
    auVar26[0xb] = -(auVar1[0xb] == auVar24[3]);
    auVar26[0xc] = -(auVar1[0xc] == auVar24[4]);
    auVar26[0xd] = -(auVar1[0xd] == auVar24[5]);
    bVar23 = auVar1[0xf];
    auVar26[0xe] = -(auVar1[0xe] == auVar24[6]);
    auVar26[0xf] = -(bVar23 == auVar24[7]);
    uVar17 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe | (ushort)(auVar26[0xf] >> 7) << 0xf;
    uVar21 = (uint)uVar17;
    while (uVar17 != 0) {
      uVar4 = 0;
      if (uVar21 != 0) {
        for (; (uVar21 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar22 = uVar4 + uVar15 & uVar19;
      if (param_3 == *(ulonglong *)pauVar3[uVar22 * -4 + -4]) {
        uVar2 = *(undefined8 *)pauVar3[uVar22 * -4 + -3];
        uVar9 = *(undefined8 *)(pauVar3[uVar22 * -4 + -3] + 8);
        uVar10 = *(undefined8 *)pauVar3[uVar22 * -4 + -2];
        uVar11 = *(undefined8 *)(pauVar3[uVar22 * -4 + -2] + 8);
        uVar12 = *(undefined8 *)(pauVar3[uVar22 * -4 + -1] + 8);
        param_1[4] = *(undefined8 *)pauVar3[uVar22 * -4 + -1];
        param_1[5] = uVar12;
        param_1[2] = uVar10;
        param_1[3] = uVar11;
        *param_1 = uVar2;
        param_1[1] = uVar9;
        uVar2 = param_4[1];
        uVar9 = param_4[2];
        uVar10 = param_4[3];
        uVar11 = param_4[4];
        uVar12 = param_4[5];
        *(undefined8 *)pauVar3[uVar22 * -4 + -3] = *param_4;
        *(undefined8 *)(pauVar3[uVar22 * -4 + -3] + 8) = uVar2;
        *(undefined8 *)pauVar3[uVar22 * -4 + -2] = uVar9;
        *(undefined8 *)(pauVar3[uVar22 * -4 + -2] + 8) = uVar10;
        *(undefined8 *)pauVar3[uVar22 * -4 + -1] = uVar11;
        *(undefined8 *)(pauVar3[uVar22 * -4 + -1] + 8) = uVar12;
        return;
      }
      uVar17 = (ushort)(uVar21 - 1) & (ushort)uVar21;
      uVar21 = CONCAT22((short)(uVar21 - 1 >> 0x10),uVar17);
    }
    if (bVar14) {
LAB_140434bc4:
      auVar25[0] = -(auVar1[0] == (char)iVar5);
      auVar25[1] = -(auVar1[1] == (char)((uint)iVar5 >> 8));
      auVar25[2] = -(auVar1[2] == (char)((uint)iVar5 >> 0x10));
      auVar25[3] = -(auVar1[3] == (char)((uint)iVar5 >> 0x18));
      auVar25[4] = -(auVar1[4] == (char)iVar6);
      auVar25[5] = -(auVar1[5] == (char)((uint)iVar6 >> 8));
      auVar25[6] = -(auVar1[6] == (char)((uint)iVar6 >> 0x10));
      auVar25[7] = -(auVar1[7] == (byte)((uint)iVar6 >> 0x18));
      auVar25[8] = -(auVar1[8] == (char)iVar7);
      auVar25[9] = -(auVar1[9] == (char)((uint)iVar7 >> 8));
      auVar25[10] = -(auVar1[10] == (char)((uint)iVar7 >> 0x10));
      auVar25[0xb] = -(auVar1[0xb] == (char)((uint)iVar7 >> 0x18));
      auVar25[0xc] = -(auVar1[0xc] == (char)iVar8);
      auVar25[0xd] = -(auVar1[0xd] == (char)((uint)iVar8 >> 8));
      auVar25[0xe] = -(auVar1[0xe] == (char)((uint)iVar8 >> 0x10));
      auVar25[0xf] = -(bVar23 == (byte)((uint)iVar8 >> 0x18));
      if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar25 >> 0x17,0) & 1) != 0) || (SUB161(auVar25 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar25 >> 0x27,0) & 1) != 0) || (SUB161(auVar25 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar25 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar25 >> 0x3f,0) & 1) != 0) || (SUB161(auVar25 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar25 >> 0x4f,0) & 1) != 0) || (SUB161(auVar25 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || (SUB161(auVar25 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar25 >> 0x6f,0) & 1) != 0) || (SUB161(auVar25 >> 0x77,0) & 1) != 0) ||
          auVar25[0xf] < '\0') {
        bVar23 = (*pauVar3)[uVar18];
        if (-1 < (char)bVar23) {
          auVar24 = *pauVar3;
          uVar17 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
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
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
            }
          }
          uVar18 = (ulonglong)uVar21;
          bVar23 = (*pauVar3)[uVar18];
        }
        uVar2 = *param_4;
        uVar9 = param_4[1];
        uVar10 = param_4[2];
        uVar11 = param_4[3];
        uVar12 = param_4[4];
        uVar13 = param_4[5];
        param_2[2] = param_2[2] - (ulonglong)(bVar23 & 1);
        bVar16 = bVar16 >> 1;
        (*pauVar3)[uVar18] = bVar16;
        pauVar3[1][uVar18 - 0x10 & uVar19] = bVar16;
        param_2[3] = param_2[3] + 1;
        *(ulonglong *)pauVar3[uVar18 * -4 + -4] = param_3;
        *(undefined8 *)(pauVar3[uVar18 * -4 + -4] + 8) = uStack_78;
        *(undefined8 *)((longlong)(pauVar3[uVar18 * -4 + -4] + 8) + 8) = uVar2;
        *(undefined8 *)(pauVar3[uVar18 * -4 + -3] + 8) = uVar9;
        *(undefined8 *)pauVar3[uVar18 * -4 + -2] = uVar10;
        *(undefined8 *)(pauVar3[uVar18 * -4 + -2] + 8) = uVar11;
        *(undefined8 *)pauVar3[uVar18 * -4 + -1] = uVar12;
        *(undefined8 *)(pauVar3[uVar18 * -4 + -1] + 8) = uVar13;
        *(undefined2 *)param_1 = 0xffff;
        return;
      }
      bVar14 = true;
    }
    else {
      uVar17 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
      if (uVar17 != 0) {
        uVar21 = 0;
        if (uVar17 != 0) {
          for (; (uVar17 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
          }
        }
        uVar18 = uVar21 + uVar15 & uVar19;
        goto LAB_140434bc4;
      }
      bVar14 = false;
      uVar18 = 0;
    }
    uVar15 = uVar15 + lVar20 + 0x10;
    lVar20 = lVar20 + 0x10;
  } while( true );
}


