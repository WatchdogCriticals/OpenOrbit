// FUN_140043d67 @ 140043d67 size=351

void FUN_140043d67(undefined8 *param_1,int param_2,ulonglong param_3)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  byte bVar8;
  ulonglong uVar9;
  ushort uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int local_34;
  
  local_34 = param_2;
  uVar9 = 0xcbf29ce484222325;
  lVar7 = 0;
  do {
    pbVar1 = (byte *)((longlong)&local_34 + lVar7);
    lVar7 = lVar7 + 1;
    uVar9 = (uVar9 ^ *pbVar1) * 0x100000001b3;
  } while (lVar7 != 4);
  if (param_1[2] == 0) {
    FUN_14046ddb7(param_1);
  }
  pauVar3 = (undefined1 (*) [16])*param_1;
  uVar4 = param_1[1];
  bVar8 = (byte)(uVar9 >> 0x38);
  bVar12 = bVar8 >> 1;
  auVar13 = ZEXT216(CONCAT11(bVar12,bVar12));
  auVar13 = pshuflw(auVar13,auVar13,0);
  bVar6 = false;
  lVar7 = 0;
  do {
    uVar9 = uVar9 & uVar4;
    auVar2 = *(undefined1 (*) [16])(*pauVar3 + uVar9);
    auVar15[0] = -(auVar2[0] == auVar13[0]);
    auVar15[1] = -(auVar2[1] == auVar13[1]);
    auVar15[2] = -(auVar2[2] == auVar13[2]);
    auVar15[3] = -(auVar2[3] == auVar13[3]);
    auVar15[4] = -(auVar2[4] == auVar13[4]);
    auVar15[5] = -(auVar2[5] == auVar13[5]);
    auVar15[6] = -(auVar2[6] == auVar13[6]);
    auVar15[7] = -(auVar2[7] == auVar13[7]);
    auVar15[8] = -(auVar2[8] == auVar13[0]);
    auVar15[9] = -(auVar2[9] == auVar13[1]);
    auVar15[10] = -(auVar2[10] == auVar13[2]);
    auVar15[0xb] = -(auVar2[0xb] == auVar13[3]);
    auVar15[0xc] = -(auVar2[0xc] == auVar13[4]);
    auVar15[0xd] = -(auVar2[0xd] == auVar13[5]);
    bVar12 = auVar2[0xf];
    auVar15[0xe] = -(auVar2[0xe] == auVar13[6]);
    auVar15[0xf] = -(bVar12 == auVar13[7]);
    uVar10 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe | (ushort)(auVar15[0xf] >> 7) << 0xf;
    uVar11 = (uint)uVar10;
    while (uVar10 != 0) {
      uVar5 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      if (param_2 == *(int *)((longlong)pauVar3 + (uVar5 + uVar9 & uVar4) * -4 + -4)) {
        return;
      }
      uVar10 = (ushort)(uVar11 - 1) & (ushort)uVar11;
      uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar10);
    }
    if (bVar6) {
LAB_140043e3b:
      auVar14[0] = -(auVar2[0] == -1);
      auVar14[1] = -(auVar2[1] == -1);
      auVar14[2] = -(auVar2[2] == -1);
      auVar14[3] = -(auVar2[3] == -1);
      auVar14[4] = -(auVar2[4] == -1);
      auVar14[5] = -(auVar2[5] == -1);
      auVar14[6] = -(auVar2[6] == -1);
      auVar14[7] = -(auVar2[7] == 0xff);
      auVar14[8] = -(auVar2[8] == -1);
      auVar14[9] = -(auVar2[9] == -1);
      auVar14[10] = -(auVar2[10] == -1);
      auVar14[0xb] = -(auVar2[0xb] == -1);
      auVar14[0xc] = -(auVar2[0xc] == -1);
      auVar14[0xd] = -(auVar2[0xd] == -1);
      auVar14[0xe] = -(auVar2[0xe] == -1);
      auVar14[0xf] = -(bVar12 == 0xff);
      if ((((((((((((((((SUB161(auVar14 >> 7,0) & 1) != 0 || (SUB161(auVar14 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar14 >> 0x17,0) & 1) != 0) || (SUB161(auVar14 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar14 >> 0x27,0) & 1) != 0) || (SUB161(auVar14 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar14 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar14 >> 0x3f,0) & 1) != 0) || (SUB161(auVar14 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar14 >> 0x4f,0) & 1) != 0) || (SUB161(auVar14 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar14 >> 0x5f,0) & 1) != 0) || (SUB161(auVar14 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar14 >> 0x6f,0) & 1) != 0) || (SUB161(auVar14 >> 0x77,0) & 1) != 0) ||
          auVar14[0xf] < '\0') {
        bVar12 = (*pauVar3)[param_3];
        if (-1 < (char)bVar12) {
          auVar13 = *pauVar3;
          uVar10 = (ushort)(SUB161(auVar13 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar13[0xf] >> 7) << 0xf;
          uVar11 = 0;
          if (uVar10 != 0) {
            for (; (uVar10 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
            }
          }
          param_3 = (ulonglong)uVar11;
          bVar12 = (*pauVar3)[param_3];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar12 & 1);
        bVar8 = bVar8 >> 1;
        (*pauVar3)[param_3] = bVar8;
        pauVar3[1][param_3 - 0x10 & uVar4] = bVar8;
        param_1[3] = param_1[3] + 1;
        *(int *)((longlong)pauVar3 + param_3 * -4 + -4) = param_2;
        return;
      }
      bVar6 = true;
    }
    else {
      uVar10 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar12 >> 7) << 0xf;
      if (uVar10 != 0) {
        uVar11 = 0;
        if (uVar10 != 0) {
          for (; (uVar10 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
        param_3 = uVar11 + uVar9 & uVar4;
        goto LAB_140043e3b;
      }
      bVar6 = false;
      param_3 = 0;
    }
    uVar9 = uVar9 + lVar7 + 0x10;
    lVar7 = lVar7 + 0x10;
  } while( true );
}


