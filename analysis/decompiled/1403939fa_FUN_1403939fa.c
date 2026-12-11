// FUN_1403939fa @ 1403939fa size=361

undefined8 FUN_1403939fa(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  undefined8 uVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;
  byte bVar8;
  ushort uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar10 = (ulonglong)param_2;
  uVar7 = FUN_140058e8c(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
    FUN_1404847d1(param_1,param_1 + 4);
  }
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  bVar8 = (byte)(uVar7 >> 0x38);
  bVar14 = bVar8 >> 1;
  auVar15 = ZEXT216(CONCAT11(bVar14,bVar14));
  auVar15 = pshuflw(auVar15,auVar15,0);
  bVar6 = false;
  lVar11 = 0;
  do {
    uVar7 = uVar7 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar7);
    auVar17[0] = -(auVar1[0] == auVar15[0]);
    auVar17[1] = -(auVar1[1] == auVar15[1]);
    auVar17[2] = -(auVar1[2] == auVar15[2]);
    auVar17[3] = -(auVar1[3] == auVar15[3]);
    auVar17[4] = -(auVar1[4] == auVar15[4]);
    auVar17[5] = -(auVar1[5] == auVar15[5]);
    auVar17[6] = -(auVar1[6] == auVar15[6]);
    auVar17[7] = -(auVar1[7] == auVar15[7]);
    auVar17[8] = -(auVar1[8] == auVar15[0]);
    auVar17[9] = -(auVar1[9] == auVar15[1]);
    auVar17[10] = -(auVar1[10] == auVar15[2]);
    auVar17[0xb] = -(auVar1[0xb] == auVar15[3]);
    auVar17[0xc] = -(auVar1[0xc] == auVar15[4]);
    auVar17[0xd] = -(auVar1[0xd] == auVar15[5]);
    bVar14 = auVar1[0xf];
    auVar17[0xe] = -(auVar1[0xe] == auVar15[6]);
    auVar17[0xf] = -(bVar14 == auVar15[7]);
    uVar9 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
            (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe | (ushort)(auVar17[0xf] >> 7) << 0xf;
    uVar12 = (uint)uVar9;
    while (uVar9 != 0) {
      uVar5 = 0;
      if (uVar12 != 0) {
        for (; (uVar12 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar13 = uVar5 + uVar7 & uVar3;
      if (param_2 == *(uint *)((longlong)pauVar2 + uVar13 * -0x18 + -0x18)) {
        uVar4 = *(undefined8 *)((longlong)pauVar2 + uVar13 * -0x18 + -0x10);
        *(undefined8 *)((longlong)pauVar2 + uVar13 * -0x18 + -0x10) = param_3;
        *(undefined8 *)((longlong)pauVar2 + uVar13 * -0x18 + -8) = param_4;
        return uVar4;
      }
      uVar9 = (ushort)(uVar12 - 1) & (ushort)uVar12;
      uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar9);
    }
    if (bVar6) {
LAB_140393ab5:
      auVar16[0] = -(auVar1[0] == -1);
      auVar16[1] = -(auVar1[1] == -1);
      auVar16[2] = -(auVar1[2] == -1);
      auVar16[3] = -(auVar1[3] == -1);
      auVar16[4] = -(auVar1[4] == -1);
      auVar16[5] = -(auVar1[5] == -1);
      auVar16[6] = -(auVar1[6] == -1);
      auVar16[7] = -(auVar1[7] == 0xff);
      auVar16[8] = -(auVar1[8] == -1);
      auVar16[9] = -(auVar1[9] == -1);
      auVar16[10] = -(auVar1[10] == -1);
      auVar16[0xb] = -(auVar1[0xb] == -1);
      auVar16[0xc] = -(auVar1[0xc] == -1);
      auVar16[0xd] = -(auVar1[0xd] == -1);
      auVar16[0xe] = -(auVar1[0xe] == -1);
      auVar16[0xf] = -(bVar14 == 0xff);
      if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar16 >> 0x17,0) & 1) != 0) || (SUB161(auVar16 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar16 >> 0x27,0) & 1) != 0) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar16 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar16 >> 0x3f,0) & 1) != 0) || (SUB161(auVar16 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar16 >> 0x4f,0) & 1) != 0) || (SUB161(auVar16 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar16 >> 0x5f,0) & 1) != 0) || (SUB161(auVar16 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar16 >> 0x6f,0) & 1) != 0) || (SUB161(auVar16 >> 0x77,0) & 1) != 0) ||
          auVar16[0xf] < '\0') {
        bVar14 = (*pauVar2)[uVar10];
        if (-1 < (char)bVar14) {
          auVar15 = *pauVar2;
          uVar9 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar15[0xf] >> 7) << 0xf;
          uVar12 = 0;
          if (uVar9 != 0) {
            for (; (uVar9 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
            }
          }
          uVar10 = (ulonglong)uVar12;
          bVar14 = (*pauVar2)[uVar10];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar14 & 1);
        bVar8 = bVar8 >> 1;
        (*pauVar2)[uVar10] = bVar8;
        pauVar2[1][uVar3 & uVar10 - 0x10] = bVar8;
        param_1[3] = param_1[3] + 1;
        *(uint *)((longlong)pauVar2 + uVar10 * -0x18 + -0x18) = param_2;
        *(undefined8 *)((longlong)pauVar2 + uVar10 * -0x18 + -0x10) = param_3;
        *(undefined8 *)((longlong)pauVar2 + uVar10 * -0x18 + -8) = param_4;
        return 0;
      }
      bVar6 = true;
    }
    else {
      uVar9 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar14 >> 7) << 0xf;
      if (uVar9 != 0) {
        uVar12 = 0;
        if (uVar9 != 0) {
          for (; (uVar9 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
        uVar10 = uVar12 + uVar7 & uVar3;
        goto LAB_140393ab5;
      }
      bVar6 = false;
      uVar10 = 0;
    }
    uVar7 = uVar7 + lVar11 + 0x10;
    lVar11 = lVar11 + 0x10;
  } while( true );
}


