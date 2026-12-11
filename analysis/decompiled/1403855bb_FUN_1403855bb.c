// FUN_1403855bb @ 1403855bb size=447

void FUN_1403855bb(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  undefined8 uVar4;
  uint uVar5;
  short sVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  ulonglong uVar10;
  byte bVar11;
  ushort uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  byte bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined6 uStack_5e;
  undefined2 local_58;
  undefined6 uStack_56;
  undefined2 uStack_50;
  
  sVar6 = (short)param_3;
  uVar10 = FUN_140383512(param_2[4],param_2[5]);
  if (param_2[2] == 0) {
    param_3 = param_2 + 4;
    FUN_140483acd(param_2,1);
  }
  pauVar2 = (undefined1 (*) [16])*param_2;
  uVar3 = param_2[1];
  bVar11 = (byte)(uVar10 >> 0x38);
  bVar16 = bVar11 >> 1;
  auVar17 = ZEXT216(CONCAT11(bVar16,bVar16));
  auVar17 = pshuflw(auVar17,auVar17,0);
  bVar9 = false;
  lVar13 = 0;
  do {
    uVar10 = uVar10 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar10);
    auVar19[0] = -(auVar1[0] == auVar17[0]);
    auVar19[1] = -(auVar1[1] == auVar17[1]);
    auVar19[2] = -(auVar1[2] == auVar17[2]);
    auVar19[3] = -(auVar1[3] == auVar17[3]);
    auVar19[4] = -(auVar1[4] == auVar17[4]);
    auVar19[5] = -(auVar1[5] == auVar17[5]);
    auVar19[6] = -(auVar1[6] == auVar17[6]);
    auVar19[7] = -(auVar1[7] == auVar17[7]);
    auVar19[8] = -(auVar1[8] == auVar17[0]);
    auVar19[9] = -(auVar1[9] == auVar17[1]);
    auVar19[10] = -(auVar1[10] == auVar17[2]);
    auVar19[0xb] = -(auVar1[0xb] == auVar17[3]);
    auVar19[0xc] = -(auVar1[0xc] == auVar17[4]);
    auVar19[0xd] = -(auVar1[0xd] == auVar17[5]);
    bVar16 = auVar1[0xf];
    auVar19[0xe] = -(auVar1[0xe] == auVar17[6]);
    auVar19[0xf] = -(bVar16 == auVar17[7]);
    uVar12 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
    uVar14 = (uint)uVar12;
    while (uVar12 != 0) {
      uVar5 = 0;
      if (uVar14 != 0) {
        for (; (uVar14 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar15 = uVar5 + uVar10 & uVar3;
      if (sVar6 == *(short *)pauVar2[uVar15 * -2 + -2]) {
        param_1[2] = *(undefined8 *)(pauVar2[uVar15 * -2 + -1] + 8);
        uVar4 = *(undefined8 *)pauVar2[uVar15 * -2 + -1];
        *param_1 = *(undefined8 *)(pauVar2[uVar15 * -2 + -2] + 8);
        param_1[1] = uVar4;
        uVar4 = param_4[1];
        *(undefined8 *)(pauVar2[uVar15 * -2 + -2] + 8) = *param_4;
        *(undefined8 *)pauVar2[uVar15 * -2 + -1] = uVar4;
        *(undefined8 *)(pauVar2[uVar15 * -2 + -1] + 8) = param_4[2];
        return;
      }
      uVar12 = (ushort)(uVar14 - 1) & (ushort)uVar14;
      uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar12);
    }
    if (bVar9) {
LAB_14038567a:
      auVar18[0] = -(auVar1[0] == -1);
      auVar18[1] = -(auVar1[1] == -1);
      auVar18[2] = -(auVar1[2] == -1);
      auVar18[3] = -(auVar1[3] == -1);
      auVar18[4] = -(auVar1[4] == -1);
      auVar18[5] = -(auVar1[5] == -1);
      auVar18[6] = -(auVar1[6] == -1);
      auVar18[7] = -(auVar1[7] == 0xff);
      auVar18[8] = -(auVar1[8] == -1);
      auVar18[9] = -(auVar1[9] == -1);
      auVar18[10] = -(auVar1[10] == -1);
      auVar18[0xb] = -(auVar1[0xb] == -1);
      auVar18[0xc] = -(auVar1[0xc] == -1);
      auVar18[0xd] = -(auVar1[0xd] == -1);
      auVar18[0xe] = -(auVar1[0xe] == -1);
      auVar18[0xf] = -(bVar16 == 0xff);
      if ((((((((((((((((SUB161(auVar18 >> 7,0) & 1) != 0 || (SUB161(auVar18 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar18 >> 0x17,0) & 1) != 0) || (SUB161(auVar18 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar18 >> 0x27,0) & 1) != 0) || (SUB161(auVar18 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar18 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar18 >> 0x3f,0) & 1) != 0) || (SUB161(auVar18 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar18 >> 0x4f,0) & 1) != 0) || (SUB161(auVar18 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar18 >> 0x5f,0) & 1) != 0) || (SUB161(auVar18 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar18 >> 0x6f,0) & 1) != 0) || (SUB161(auVar18 >> 0x77,0) & 1) != 0) ||
          auVar18[0xf] < '\0') {
        bVar16 = (*pauVar2)[(longlong)param_3];
        if (-1 < (char)bVar16) {
          auVar17 = *pauVar2;
          uVar12 = (ushort)(SUB161(auVar17 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
          uVar14 = 0;
          if (uVar12 != 0) {
            for (; (uVar12 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
          param_3 = (undefined8 *)(ulonglong)uVar14;
          bVar16 = (*pauVar2)[(longlong)param_3];
        }
        uVar4 = param_4[2];
        uVar7 = *param_4;
        uVar8 = param_4[1];
        param_2[2] = param_2[2] - (ulonglong)(bVar16 & 1);
        local_58 = (undefined2)uVar7;
        uStack_56 = (undefined6)((ulonglong)uVar7 >> 0x10);
        uStack_50 = (undefined2)uVar8;
        bVar11 = bVar11 >> 1;
        (*pauVar2)[(longlong)param_3] = bVar11;
        pauVar2[1][(ulonglong)(param_3 + -2) & uVar3] = bVar11;
        param_2[3] = param_2[3] + 1;
        *(short *)pauVar2[(longlong)param_3 * -2 + -2] = sVar6;
        *(ulonglong *)(pauVar2[(longlong)param_3 * -2 + -2] + 2) = CONCAT26(local_58,uStack_5e);
        *(ulonglong *)((longlong)(pauVar2[(longlong)param_3 * -2 + -2] + 2) + 8) =
             CONCAT26(uStack_50,uStack_56);
        *(undefined8 *)pauVar2[(longlong)param_3 * -2 + -1] = uVar8;
        *(undefined8 *)(pauVar2[(longlong)param_3 * -2 + -1] + 8) = uVar4;
        *(undefined4 *)param_1 = 0xffffffff;
        return;
      }
      bVar9 = true;
    }
    else {
      uVar12 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar16 >> 7) << 0xf;
      if (uVar12 != 0) {
        uVar14 = 0;
        if (uVar12 != 0) {
          for (; (uVar12 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
        param_3 = (undefined8 *)(uVar14 + uVar10 & uVar3);
        goto LAB_14038567a;
      }
      bVar9 = false;
      param_3 = (undefined8 *)0x0;
    }
    uVar10 = uVar10 + lVar13 + 0x10;
    lVar13 = lVar13 + 0x10;
  } while( true );
}


