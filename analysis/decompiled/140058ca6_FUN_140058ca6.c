// FUN_140058ca6 @ 140058ca6 size=244

undefined8 FUN_140058ca6(longlong *param_1,ulonglong param_2,longlong param_3)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 uVar10;
  uint uVar11;
  longlong lVar12;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  lVar2 = *param_1;
  uVar8 = param_1[1];
  bVar13 = (byte)(param_2 >> 0x39);
  auVar14 = ZEXT216(CONCAT11(bVar13,bVar13));
  auVar14 = pshuflw(auVar14,auVar14,0);
  lVar12 = 0;
  do {
    param_2 = param_2 & uVar8;
    pcVar1 = (char *)(lVar2 + param_2);
    auVar17[0] = -(*pcVar1 == auVar14[0]);
    auVar17[1] = -(pcVar1[1] == auVar14[1]);
    auVar17[2] = -(pcVar1[2] == auVar14[2]);
    auVar17[3] = -(pcVar1[3] == auVar14[3]);
    auVar17[4] = -(pcVar1[4] == auVar14[4]);
    auVar17[5] = -(pcVar1[5] == auVar14[5]);
    auVar17[6] = -(pcVar1[6] == auVar14[6]);
    auVar17[7] = -(pcVar1[7] == auVar14[7]);
    auVar17[8] = -(pcVar1[8] == auVar14[0]);
    auVar17[9] = -(pcVar1[9] == auVar14[1]);
    auVar17[10] = -(pcVar1[10] == auVar14[2]);
    auVar17[0xb] = -(pcVar1[0xb] == auVar14[3]);
    auVar17[0xc] = -(pcVar1[0xc] == auVar14[4]);
    auVar17[0xd] = -(pcVar1[0xd] == auVar14[5]);
    auVar17[0xe] = -(pcVar1[0xe] == auVar14[6]);
    auVar17[0xf] = -(pcVar1[0xf] == auVar14[7]);
    uVar6 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
    uVar11 = (uint)uVar6;
    while (uVar6 != 0) {
      uVar3 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar7 = uVar3 + param_2 & uVar8;
      lVar9 = lVar2 + uVar7 * -0x10;
      if (param_3 == *(longlong *)(lVar9 + -0x10)) {
        uVar8 = uVar7 - 0x10 & uVar8;
        pcVar1 = (char *)(lVar2 + uVar8);
        auVar14[0] = -(*pcVar1 == -1);
        auVar14[1] = -(pcVar1[1] == -1);
        auVar14[2] = -(pcVar1[2] == -1);
        auVar14[3] = -(pcVar1[3] == -1);
        auVar14[4] = -(pcVar1[4] == -1);
        auVar14[5] = -(pcVar1[5] == -1);
        auVar14[6] = -(pcVar1[6] == -1);
        auVar14[7] = -(pcVar1[7] == -1);
        auVar14[8] = -(pcVar1[8] == -1);
        auVar14[9] = -(pcVar1[9] == -1);
        auVar14[10] = -(pcVar1[10] == -1);
        auVar14[0xb] = -(pcVar1[0xb] == -1);
        auVar14[0xc] = -(pcVar1[0xc] == -1);
        auVar14[0xd] = -(pcVar1[0xd] == -1);
        auVar14[0xe] = -(pcVar1[0xe] == -1);
        auVar14[0xf] = -(pcVar1[0xf] == -1);
        uVar5 = (ushort)(SUB161(auVar14 >> 7,0) & 1) | (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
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
                (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe | (ushort)(auVar14[0xf] >> 7) << 0xf;
        pcVar1 = (char *)(lVar2 + uVar7);
        auVar15[0] = -(*pcVar1 == -1);
        auVar15[1] = -(pcVar1[1] == -1);
        auVar15[2] = -(pcVar1[2] == -1);
        auVar15[3] = -(pcVar1[3] == -1);
        auVar15[4] = -(pcVar1[4] == -1);
        auVar15[5] = -(pcVar1[5] == -1);
        auVar15[6] = -(pcVar1[6] == -1);
        auVar15[7] = -(pcVar1[7] == -1);
        auVar15[8] = -(pcVar1[8] == -1);
        auVar15[9] = -(pcVar1[9] == -1);
        auVar15[10] = -(pcVar1[10] == -1);
        auVar15[0xb] = -(pcVar1[0xb] == -1);
        auVar15[0xc] = -(pcVar1[0xc] == -1);
        auVar15[0xd] = -(pcVar1[0xd] == -1);
        auVar15[0xe] = -(pcVar1[0xe] == -1);
        auVar15[0xf] = -(pcVar1[0xf] == -1);
        uVar6 = 0xf;
        if (uVar5 != 0) {
          for (; uVar5 >> uVar6 == 0; uVar6 = uVar6 - 1) {
          }
        }
        uVar11 = (ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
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
                          (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar15[0xf] >> 7) << 0xf) | 0x10000;
        iVar4 = 0;
        if (uVar11 != 0) {
          for (; (uVar11 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
          }
        }
        uVar10 = 0x80;
        if ((ushort)((short)iVar4 + (uVar6 ^ 0xf)) < 0x10) {
          param_1[2] = param_1[2] + 1;
          uVar10 = 0xff;
        }
        *(undefined1 *)(lVar2 + uVar7) = uVar10;
        *(undefined1 *)(lVar2 + 0x10 + uVar8) = uVar10;
        param_1[3] = param_1[3] + -1;
        return *(undefined8 *)(lVar9 + -8);
      }
      uVar6 = (ushort)(uVar11 - 1) & (ushort)uVar11;
      uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar6);
    }
    auVar16[0] = -(*pcVar1 == -1);
    auVar16[1] = -(pcVar1[1] == -1);
    auVar16[2] = -(pcVar1[2] == -1);
    auVar16[3] = -(pcVar1[3] == -1);
    auVar16[4] = -(pcVar1[4] == -1);
    auVar16[5] = -(pcVar1[5] == -1);
    auVar16[6] = -(pcVar1[6] == -1);
    auVar16[7] = -(pcVar1[7] == -1);
    auVar16[8] = -(pcVar1[8] == -1);
    auVar16[9] = -(pcVar1[9] == -1);
    auVar16[10] = -(pcVar1[10] == -1);
    auVar16[0xb] = -(pcVar1[0xb] == -1);
    auVar16[0xc] = -(pcVar1[0xc] == -1);
    auVar16[0xd] = -(pcVar1[0xd] == -1);
    auVar16[0xe] = -(pcVar1[0xe] == -1);
    auVar16[0xf] = -(pcVar1[0xf] == -1);
    if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar16 >> 0x17,0) & 1) != 0) || (SUB161(auVar16 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar16 >> 0x27,0) & 1) != 0) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar16 >> 0x37,0) & 1) != 0) || (SUB161(auVar16 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar16 >> 0x47,0) & 1) != 0) || (SUB161(auVar16 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar16 >> 0x57,0) & 1) != 0) || (SUB161(auVar16 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar16 >> 0x67,0) & 1) != 0) || (SUB161(auVar16 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar16 >> 0x77,0) & 1) != 0) || auVar16[0xf] < '\0') {
      return 0xffffffffffffffff;
    }
    param_2 = param_2 + lVar12 + 0x10;
    lVar12 = lVar12 + 0x10;
  } while( true );
}


