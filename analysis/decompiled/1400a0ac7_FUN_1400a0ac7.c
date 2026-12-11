// FUN_1400a0ac7 @ 1400a0ac7 size=424

void FUN_1400a0ac7(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  ulonglong uVar15;
  byte bVar16;
  ushort uVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  byte bVar21;
  undefined1 auVar22 [16];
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
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar10 = (int)param_3;
  uVar15 = FUN_140058e8c(param_2[4],param_2[5]);
  if (param_2[2] == 0) {
    FUN_140472288(param_2,param_2 + 4);
  }
  pauVar3 = (undefined1 (*) [16])*param_2;
  uVar4 = param_2[1];
  bVar16 = (byte)(uVar15 >> 0x38);
  bVar21 = bVar16 >> 1;
  auVar22 = ZEXT216(CONCAT11(bVar21,bVar21));
  auVar22 = pshuflw(auVar22,auVar22,0);
  bVar14 = false;
  iVar6 = -(uint)(CONCAT13(in_XMM1_Bd,CONCAT12(in_XMM1_Bc,CONCAT11(in_XMM1_Bb,in_XMM1_Ba))) ==
                 CONCAT13(in_XMM1_Bd,CONCAT12(in_XMM1_Bc,CONCAT11(in_XMM1_Bb,in_XMM1_Ba))));
  iVar7 = -(uint)(CONCAT13(in_XMM1_Bh,CONCAT12(in_XMM1_Bg,CONCAT11(in_XMM1_Bf,in_XMM1_Be))) ==
                 CONCAT13(in_XMM1_Bh,CONCAT12(in_XMM1_Bg,CONCAT11(in_XMM1_Bf,in_XMM1_Be))));
  iVar8 = -(uint)(CONCAT13(in_XMM1_Bl,CONCAT12(in_XMM1_Bk,CONCAT11(in_XMM1_Bj,in_XMM1_Bi))) ==
                 CONCAT13(in_XMM1_Bl,CONCAT12(in_XMM1_Bk,CONCAT11(in_XMM1_Bj,in_XMM1_Bi))));
  iVar9 = -(uint)(CONCAT13(in_XMM1_Bp,CONCAT12(in_XMM1_Bo,CONCAT11(in_XMM1_Bn,in_XMM1_Bm))) ==
                 CONCAT13(in_XMM1_Bp,CONCAT12(in_XMM1_Bo,CONCAT11(in_XMM1_Bn,in_XMM1_Bm))));
  lVar18 = 0;
  do {
    uVar15 = uVar15 & uVar4;
    auVar2 = *(undefined1 (*) [16])(*pauVar3 + uVar15);
    auVar24[0] = -(auVar2[0] == auVar22[0]);
    auVar24[1] = -(auVar2[1] == auVar22[1]);
    auVar24[2] = -(auVar2[2] == auVar22[2]);
    auVar24[3] = -(auVar2[3] == auVar22[3]);
    auVar24[4] = -(auVar2[4] == auVar22[4]);
    auVar24[5] = -(auVar2[5] == auVar22[5]);
    auVar24[6] = -(auVar2[6] == auVar22[6]);
    auVar24[7] = -(auVar2[7] == auVar22[7]);
    auVar24[8] = -(auVar2[8] == auVar22[0]);
    auVar24[9] = -(auVar2[9] == auVar22[1]);
    auVar24[10] = -(auVar2[10] == auVar22[2]);
    auVar24[0xb] = -(auVar2[0xb] == auVar22[3]);
    auVar24[0xc] = -(auVar2[0xc] == auVar22[4]);
    auVar24[0xd] = -(auVar2[0xd] == auVar22[5]);
    bVar21 = auVar2[0xf];
    auVar24[0xe] = -(auVar2[0xe] == auVar22[6]);
    auVar24[0xf] = -(bVar21 == auVar22[7]);
    uVar17 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
    uVar19 = (uint)uVar17;
    while (uVar17 != 0) {
      uVar5 = 0;
      if (uVar19 != 0) {
        for (; (uVar19 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar20 = uVar5 + uVar15 & uVar4;
      if (iVar10 == *(int *)((longlong)pauVar3 + uVar20 * -0x28 + -0x28)) {
        uVar11 = *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -0x20);
        uVar12 = *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -0x18);
        uVar13 = *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -8);
        param_1[2] = *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -0x10);
        param_1[3] = uVar13;
        *param_1 = uVar11;
        param_1[1] = uVar12;
        uVar11 = param_4[1];
        uVar12 = param_4[2];
        uVar13 = param_4[3];
        *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -0x20) = *param_4;
        *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -0x18) = uVar11;
        *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -0x10) = uVar12;
        *(undefined8 *)((longlong)pauVar3 + uVar20 * -0x28 + -8) = uVar13;
        return;
      }
      uVar17 = (ushort)(uVar19 - 1) & (ushort)uVar19;
      uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar17);
    }
    if (bVar14) {
LAB_1400a0b80:
      auVar23[0] = -(auVar2[0] == (char)iVar6);
      auVar23[1] = -(auVar2[1] == (char)((uint)iVar6 >> 8));
      auVar23[2] = -(auVar2[2] == (char)((uint)iVar6 >> 0x10));
      auVar23[3] = -(auVar2[3] == (char)((uint)iVar6 >> 0x18));
      auVar23[4] = -(auVar2[4] == (char)iVar7);
      auVar23[5] = -(auVar2[5] == (char)((uint)iVar7 >> 8));
      auVar23[6] = -(auVar2[6] == (char)((uint)iVar7 >> 0x10));
      auVar23[7] = -(auVar2[7] == (byte)((uint)iVar7 >> 0x18));
      auVar23[8] = -(auVar2[8] == (char)iVar8);
      auVar23[9] = -(auVar2[9] == (char)((uint)iVar8 >> 8));
      auVar23[10] = -(auVar2[10] == (char)((uint)iVar8 >> 0x10));
      auVar23[0xb] = -(auVar2[0xb] == (char)((uint)iVar8 >> 0x18));
      auVar23[0xc] = -(auVar2[0xc] == (char)iVar9);
      auVar23[0xd] = -(auVar2[0xd] == (char)((uint)iVar9 >> 8));
      auVar23[0xe] = -(auVar2[0xe] == (char)((uint)iVar9 >> 0x10));
      auVar23[0xf] = -(bVar21 == (byte)((uint)iVar9 >> 0x18));
      if ((((((((((((((((SUB161(auVar23 >> 7,0) & 1) != 0 || (SUB161(auVar23 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar23 >> 0x17,0) & 1) != 0) || (SUB161(auVar23 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar23 >> 0x27,0) & 1) != 0) || (SUB161(auVar23 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar23 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar23 >> 0x3f,0) & 1) != 0) || (SUB161(auVar23 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar23 >> 0x4f,0) & 1) != 0) || (SUB161(auVar23 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar23 >> 0x5f,0) & 1) != 0) || (SUB161(auVar23 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar23 >> 0x6f,0) & 1) != 0) || (SUB161(auVar23 >> 0x77,0) & 1) != 0) ||
          auVar23[0xf] < '\0') {
        bVar21 = (*pauVar3)[param_3];
        if (-1 < (char)bVar21) {
          auVar22 = *pauVar3;
          uVar17 = (ushort)(SUB161(auVar22 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
          uVar19 = 0;
          if (uVar17 != 0) {
            for (; (uVar17 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
            }
          }
          param_3 = (ulonglong)uVar19;
          bVar21 = (*pauVar3)[param_3];
        }
        uVar11 = *param_4;
        uVar12 = param_4[1];
        local_48 = (undefined4)param_4[2];
        uStack_44 = (undefined4)((ulonglong)param_4[2] >> 0x20);
        uStack_40 = (undefined4)param_4[3];
        uStack_3c = (undefined4)((ulonglong)param_4[3] >> 0x20);
        param_2[2] = param_2[2] - (ulonglong)(bVar21 & 1);
        local_58 = (undefined4)uVar11;
        uStack_54 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uStack_50 = (undefined4)uVar12;
        uStack_4c = (undefined4)((ulonglong)uVar12 >> 0x20);
        bVar16 = bVar16 >> 1;
        (*pauVar3)[param_3] = bVar16;
        pauVar3[1][uVar4 & param_3 - 0x10] = bVar16;
        param_2[3] = param_2[3] + 1;
        *(int *)((longlong)pauVar3 + param_3 * -0x28 + -0x28) = iVar10;
        puVar1 = (undefined8 *)((longlong)pauVar3 + param_3 * -0x28 + -0x24);
        *puVar1 = CONCAT44(local_58,uStack_5c);
        puVar1[1] = CONCAT44(uStack_50,uStack_54);
        puVar1 = (undefined8 *)((longlong)pauVar3 + param_3 * -0x28 + -0x14);
        *puVar1 = CONCAT44(local_48,uStack_4c);
        puVar1[1] = CONCAT44(uStack_40,uStack_44);
        *(undefined4 *)((longlong)pauVar3 + param_3 * -0x28 + -4) = uStack_3c;
        *param_1 = 2;
        return;
      }
      bVar14 = true;
    }
    else {
      uVar17 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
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
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar21 >> 7) << 0xf;
      if (uVar17 != 0) {
        uVar19 = 0;
        if (uVar17 != 0) {
          for (; (uVar17 >> uVar19 & 1) == 0; uVar19 = uVar19 + 1) {
          }
        }
        param_3 = uVar19 + uVar15 & uVar4;
        goto LAB_1400a0b80;
      }
      bVar14 = false;
      param_3 = 0;
    }
    uVar15 = uVar15 + lVar18 + 0x10;
    lVar18 = lVar18 + 0x10;
  } while( true );
}


