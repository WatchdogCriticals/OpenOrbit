// FUN_14005f6b3 @ 14005f6b3 size=352

void FUN_14005f6b3(undefined8 *param_1,uint param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  byte bVar7;
  ushort uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  uVar9 = (ulonglong)param_2;
  uVar6 = FUN_140058e8c(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
    FUN_14046ea83(param_1,param_1 + 4);
  }
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  bVar7 = (byte)(uVar6 >> 0x38);
  bVar13 = bVar7 >> 1;
  auVar14 = ZEXT216(CONCAT11(bVar13,bVar13));
  auVar14 = pshuflw(auVar14,auVar14,0);
  bVar5 = false;
  lVar10 = 0;
  do {
    uVar6 = uVar6 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar6);
    auVar16[0] = -(auVar1[0] == auVar14[0]);
    auVar16[1] = -(auVar1[1] == auVar14[1]);
    auVar16[2] = -(auVar1[2] == auVar14[2]);
    auVar16[3] = -(auVar1[3] == auVar14[3]);
    auVar16[4] = -(auVar1[4] == auVar14[4]);
    auVar16[5] = -(auVar1[5] == auVar14[5]);
    auVar16[6] = -(auVar1[6] == auVar14[6]);
    auVar16[7] = -(auVar1[7] == auVar14[7]);
    auVar16[8] = -(auVar1[8] == auVar14[0]);
    auVar16[9] = -(auVar1[9] == auVar14[1]);
    auVar16[10] = -(auVar1[10] == auVar14[2]);
    auVar16[0xb] = -(auVar1[0xb] == auVar14[3]);
    auVar16[0xc] = -(auVar1[0xc] == auVar14[4]);
    auVar16[0xd] = -(auVar1[0xd] == auVar14[5]);
    bVar13 = auVar1[0xf];
    auVar16[0xe] = -(auVar1[0xe] == auVar14[6]);
    auVar16[0xf] = -(bVar13 == auVar14[7]);
    uVar8 = (ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe | (ushort)(auVar16[0xf] >> 7) << 0xf;
    uVar11 = (uint)uVar8;
    while (uVar8 != 0) {
      uVar4 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar12 = uVar4 + uVar6 & uVar3;
      if (param_2 == *(uint *)((longlong)pauVar2 + uVar12 * -0xc + -0xc)) goto LAB_14005f7cf;
      uVar8 = (ushort)(uVar11 - 1) & (ushort)uVar11;
      uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar8);
    }
    if (bVar5) goto LAB_14005f76f;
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
            (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar13 >> 7) << 0xf;
    if (uVar8 == 0) {
      bVar5 = false;
      uVar9 = 0;
    }
    else {
      uVar11 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
        }
      }
      uVar9 = uVar11 + uVar6 & uVar3;
LAB_14005f76f:
      auVar15[0] = -(auVar1[0] == -1);
      auVar15[1] = -(auVar1[1] == -1);
      auVar15[2] = -(auVar1[2] == -1);
      auVar15[3] = -(auVar1[3] == -1);
      auVar15[4] = -(auVar1[4] == -1);
      auVar15[5] = -(auVar1[5] == -1);
      auVar15[6] = -(auVar1[6] == -1);
      auVar15[7] = -(auVar1[7] == 0xff);
      auVar15[8] = -(auVar1[8] == -1);
      auVar15[9] = -(auVar1[9] == -1);
      auVar15[10] = -(auVar1[10] == -1);
      auVar15[0xb] = -(auVar1[0xb] == -1);
      auVar15[0xc] = -(auVar1[0xc] == -1);
      auVar15[0xd] = -(auVar1[0xd] == -1);
      auVar15[0xe] = -(auVar1[0xe] == -1);
      auVar15[0xf] = -(bVar13 == 0xff);
      if ((((((((((((((((SUB161(auVar15 >> 7,0) & 1) != 0 || (SUB161(auVar15 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar15 >> 0x17,0) & 1) != 0) || (SUB161(auVar15 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar15 >> 0x27,0) & 1) != 0) || (SUB161(auVar15 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar15 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar15 >> 0x3f,0) & 1) != 0) || (SUB161(auVar15 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar15 >> 0x4f,0) & 1) != 0) || (SUB161(auVar15 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar15 >> 0x5f,0) & 1) != 0) || (SUB161(auVar15 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar15 >> 0x6f,0) & 1) != 0) || (SUB161(auVar15 >> 0x77,0) & 1) != 0) ||
          auVar15[0xf] < '\0') {
        bVar13 = (*pauVar2)[uVar9];
        if (-1 < (char)bVar13) {
          auVar14 = *pauVar2;
          uVar8 = (ushort)(SUB161(auVar14 >> 7,0) & 1) | (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf;
          uVar11 = 0;
          if (uVar8 != 0) {
            for (; (uVar8 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
            }
          }
          uVar9 = (ulonglong)uVar11;
          bVar13 = (*pauVar2)[uVar9];
        }
        param_1[2] = param_1[2] - (ulonglong)(bVar13 & 1);
        bVar7 = bVar7 >> 1;
        (*pauVar2)[uVar9] = bVar7;
        pauVar2[1][uVar9 - 0x10 & uVar3] = bVar7;
        param_1[3] = param_1[3] + 1;
        *(uint *)((longlong)pauVar2 + uVar9 * -0xc + -0xc) = param_2;
        uVar12 = uVar9;
LAB_14005f7cf:
        *(int *)((longlong)pauVar2 + uVar12 * -0xc + -8) = (int)param_3;
        *(short *)((longlong)pauVar2 + uVar12 * -0xc + -4) = (short)((ulonglong)param_3 >> 0x20);
        return;
      }
      bVar5 = true;
    }
    uVar6 = uVar6 + lVar10 + 0x10;
    lVar10 = lVar10 + 0x10;
  } while( true );
}


