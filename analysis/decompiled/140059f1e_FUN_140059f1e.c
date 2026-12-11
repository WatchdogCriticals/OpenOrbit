// FUN_140059f1e @ 140059f1e size=305

void FUN_140059f1e(longlong *param_1,int param_2)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ushort uVar11;
  ulonglong uVar12;
  byte bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar6 = FUN_140058e8c(param_1[4],param_1[5],param_2);
  lVar2 = *param_1;
  uVar9 = param_1[1];
  bVar13 = (byte)(uVar6 >> 0x39);
  auVar14 = ZEXT216(CONCAT11(bVar13,bVar13));
  auVar14 = pshuflw(auVar14,auVar14,0);
  lVar8 = 0;
  do {
    uVar6 = uVar6 & uVar9;
    auVar15 = *(undefined1 (*) [16])(lVar2 + uVar6);
    auVar17[0] = -(auVar15[0] == auVar14[0]);
    auVar17[1] = -(auVar15[1] == auVar14[1]);
    auVar17[2] = -(auVar15[2] == auVar14[2]);
    auVar17[3] = -(auVar15[3] == auVar14[3]);
    auVar17[4] = -(auVar15[4] == auVar14[4]);
    auVar17[5] = -(auVar15[5] == auVar14[5]);
    auVar17[6] = -(auVar15[6] == auVar14[6]);
    auVar17[7] = -(auVar15[7] == auVar14[7]);
    auVar17[8] = -(auVar15[8] == auVar14[0]);
    auVar17[9] = -(auVar15[9] == auVar14[1]);
    auVar17[10] = -(auVar15[10] == auVar14[2]);
    auVar17[0xb] = -(auVar15[0xb] == auVar14[3]);
    auVar17[0xc] = -(auVar15[0xc] == auVar14[4]);
    auVar17[0xd] = -(auVar15[0xd] == auVar14[5]);
    auVar17[0xe] = -(auVar15[0xe] == auVar14[6]);
    auVar17[0xf] = -(auVar15[0xf] == auVar14[7]);
    uVar11 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
    uVar10 = (uint)uVar11;
    while (uVar11 != 0) {
      uVar3 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar12 = uVar3 + uVar6 & uVar9;
      if (param_2 == *(int *)(lVar2 + -0xc + uVar12 * -0xc)) {
        lVar8 = ((longlong)(uVar12 * 0xc) >> 2) * -0x5555555555555555;
        uVar9 = lVar8 - 0x10U & uVar9;
        pcVar1 = (char *)(lVar2 + uVar9);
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
        pcVar1 = (char *)(lVar2 + lVar8);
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
        uVar11 = 0xf;
        if (uVar5 != 0) {
          for (; uVar5 >> uVar11 == 0; uVar11 = uVar11 - 1) {
          }
        }
        uVar10 = (ushort)((ushort)(SUB161(auVar15 >> 7,0) & 1) |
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
        if (uVar10 != 0) {
          for (; (uVar10 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
          }
        }
        uVar7 = 0x80;
        if ((ushort)((short)iVar4 + (uVar11 ^ 0xf)) < 0x10) {
          param_1[2] = param_1[2] + 1;
          uVar7 = 0xff;
        }
        *(undefined1 *)(lVar2 + lVar8) = uVar7;
        *(undefined1 *)(lVar2 + 0x10 + uVar9) = uVar7;
        param_1[3] = param_1[3] + -1;
        FUN_14005a04f(param_1);
        return;
      }
      uVar11 = (ushort)(uVar10 - 1) & (ushort)uVar10;
      uVar10 = CONCAT22((short)(uVar10 - 1 >> 0x10),uVar11);
    }
    auVar16[0] = -(auVar15[0] == -1);
    auVar16[1] = -(auVar15[1] == -1);
    auVar16[2] = -(auVar15[2] == -1);
    auVar16[3] = -(auVar15[3] == -1);
    auVar16[4] = -(auVar15[4] == -1);
    auVar16[5] = -(auVar15[5] == -1);
    auVar16[6] = -(auVar15[6] == -1);
    auVar16[7] = -(auVar15[7] == -1);
    auVar16[8] = -(auVar15[8] == -1);
    auVar16[9] = -(auVar15[9] == -1);
    auVar16[10] = -(auVar15[10] == -1);
    auVar16[0xb] = -(auVar15[0xb] == -1);
    auVar16[0xc] = -(auVar15[0xc] == -1);
    auVar16[0xd] = -(auVar15[0xd] == -1);
    auVar16[0xe] = -(auVar15[0xe] == -1);
    auVar16[0xf] = -(auVar15[0xf] == -1);
    if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) != 0 || (SUB161(auVar16 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar16 >> 0x17,0) & 1) != 0) || (SUB161(auVar16 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar16 >> 0x27,0) & 1) != 0) || (SUB161(auVar16 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar16 >> 0x37,0) & 1) != 0) || (SUB161(auVar16 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar16 >> 0x47,0) & 1) != 0) || (SUB161(auVar16 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar16 >> 0x57,0) & 1) != 0) || (SUB161(auVar16 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar16 >> 0x67,0) & 1) != 0) || (SUB161(auVar16 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar16 >> 0x77,0) & 1) != 0) || auVar16[0xf] < '\0') {
      return;
    }
    uVar6 = uVar6 + lVar8 + 0x10;
    lVar8 = lVar8 + 0x10;
  } while( true );
}


