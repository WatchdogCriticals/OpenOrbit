// FUN_140382ea9 @ 140382ea9 size=333

void FUN_140382ea9(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  byte bVar7;
  ushort uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  uint uVar11;
  byte bVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  puVar9 = param_2;
  uVar6 = FUN_140382ff6(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
    puVar9 = param_1 + 4;
    FUN_140481bfa(param_1,1);
  }
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  bVar7 = (byte)(uVar6 >> 0x38);
  bVar12 = bVar7 >> 1;
  auVar13 = ZEXT216(CONCAT11(bVar12,bVar12));
  auVar13 = pshuflw(auVar13,auVar13,0);
  bVar5 = false;
  lVar10 = 0;
  do {
    uVar6 = uVar6 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar6);
    auVar15[0] = -(auVar1[0] == auVar13[0]);
    auVar15[1] = -(auVar1[1] == auVar13[1]);
    auVar15[2] = -(auVar1[2] == auVar13[2]);
    auVar15[3] = -(auVar1[3] == auVar13[3]);
    auVar15[4] = -(auVar1[4] == auVar13[4]);
    auVar15[5] = -(auVar1[5] == auVar13[5]);
    auVar15[6] = -(auVar1[6] == auVar13[6]);
    auVar15[7] = -(auVar1[7] == auVar13[7]);
    auVar15[8] = -(auVar1[8] == auVar13[0]);
    auVar15[9] = -(auVar1[9] == auVar13[1]);
    auVar15[10] = -(auVar1[10] == auVar13[2]);
    auVar15[0xb] = -(auVar1[0xb] == auVar13[3]);
    auVar15[0xc] = -(auVar1[0xc] == auVar13[4]);
    auVar15[0xd] = -(auVar1[0xd] == auVar13[5]);
    bVar12 = auVar1[0xf];
    auVar15[0xe] = -(auVar1[0xe] == auVar13[6]);
    auVar15[0xf] = -(bVar12 == auVar13[7]);
    uVar8 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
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
    uVar11 = (uint)uVar8;
    while (uVar8 != 0) {
      uVar4 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      if (param_2 == *(undefined8 **)((longlong)pauVar2 + (uVar4 + uVar6 & uVar3) * -8 + -8)) {
        return;
      }
      uVar8 = (ushort)(uVar11 - 1) & (ushort)uVar11;
      uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar8);
    }
    if (bVar5) {
LAB_140382f62:
      auVar14[0] = -(auVar1[0] == -1);
      auVar14[1] = -(auVar1[1] == -1);
      auVar14[2] = -(auVar1[2] == -1);
      auVar14[3] = -(auVar1[3] == -1);
      auVar14[4] = -(auVar1[4] == -1);
      auVar14[5] = -(auVar1[5] == -1);
      auVar14[6] = -(auVar1[6] == -1);
      auVar14[7] = -(auVar1[7] == 0xff);
      auVar14[8] = -(auVar1[8] == -1);
      auVar14[9] = -(auVar1[9] == -1);
      auVar14[10] = -(auVar1[10] == -1);
      auVar14[0xb] = -(auVar1[0xb] == -1);
      auVar14[0xc] = -(auVar1[0xc] == -1);
      auVar14[0xd] = -(auVar1[0xd] == -1);
      auVar14[0xe] = -(auVar1[0xe] == -1);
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
        bVar12 = (*pauVar2)[(longlong)puVar9];
        if (-1 < (char)bVar12) {
          auVar13 = *pauVar2;
          uVar8 = (ushort)(SUB161(auVar13 >> 7,0) & 1) | (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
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
          if (uVar8 != 0) {
            for (; (uVar8 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
            }
          }
          puVar9 = (undefined8 *)(ulonglong)uVar11;
          bVar12 = (*pauVar2)[(longlong)puVar9];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar12 & 1);
        bVar7 = bVar7 >> 1;
        (*pauVar2)[(longlong)puVar9] = bVar7;
        pauVar2[1][(ulonglong)(puVar9 + -2) & uVar3] = bVar7;
        param_1[3] = param_1[3] + 1;
        *(undefined8 **)((longlong)pauVar2 + (longlong)puVar9 * -8 + -8) = param_2;
        return;
      }
      bVar5 = true;
    }
    else {
      uVar8 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar12 >> 7) << 0xf;
      if (uVar8 != 0) {
        uVar11 = 0;
        if (uVar8 != 0) {
          for (; (uVar8 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
        puVar9 = (undefined8 *)(uVar11 + uVar6 & uVar3);
        goto LAB_140382f62;
      }
      bVar5 = false;
      puVar9 = (undefined8 *)0x0;
    }
    uVar6 = uVar6 + lVar10 + 0x10;
    lVar10 = lVar10 + 0x10;
  } while( true );
}


