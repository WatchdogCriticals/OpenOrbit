// FUN_1403f17d2 @ 1403f17d2 size=318

void FUN_1403f17d2(longlong *param_1,longlong *param_2,longlong param_3)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  ushort uVar12;
  ulonglong uVar13;
  longlong lVar14;
  byte bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  uVar6 = FUN_1403f0d09(param_2[4],param_2[5]);
  lVar2 = *param_2;
  uVar7 = param_2[1];
  bVar15 = (byte)(uVar6 >> 0x39);
  auVar16 = ZEXT216(CONCAT11(bVar15,bVar15));
  auVar16 = pshuflw(auVar16,auVar16,0);
  lVar9 = 0;
  lVar11 = 0;
  do {
    uVar6 = uVar6 & uVar7;
    pcVar1 = (char *)(lVar2 + uVar6);
    auVar19[0] = -(*pcVar1 == auVar16[0]);
    auVar19[1] = -(pcVar1[1] == auVar16[1]);
    auVar19[2] = -(pcVar1[2] == auVar16[2]);
    auVar19[3] = -(pcVar1[3] == auVar16[3]);
    auVar19[4] = -(pcVar1[4] == auVar16[4]);
    auVar19[5] = -(pcVar1[5] == auVar16[5]);
    auVar19[6] = -(pcVar1[6] == auVar16[6]);
    auVar19[7] = -(pcVar1[7] == auVar16[7]);
    auVar19[8] = -(pcVar1[8] == auVar16[0]);
    auVar19[9] = -(pcVar1[9] == auVar16[1]);
    auVar19[10] = -(pcVar1[10] == auVar16[2]);
    auVar19[0xb] = -(pcVar1[0xb] == auVar16[3]);
    auVar19[0xc] = -(pcVar1[0xc] == auVar16[4]);
    auVar19[0xd] = -(pcVar1[0xd] == auVar16[5]);
    auVar19[0xe] = -(pcVar1[0xe] == auVar16[6]);
    auVar19[0xf] = -(pcVar1[0xf] == auVar16[7]);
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
    uVar10 = (uint)uVar12;
    while (uVar12 != 0) {
      uVar3 = 0;
      if (uVar10 != 0) {
        for (; (uVar10 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar13 = uVar3 + uVar6 & uVar7;
      lVar14 = lVar2 + uVar13 * -0x20;
      if (param_3 == *(longlong *)(lVar14 + -0x20)) {
        uVar7 = uVar13 - 0x10 & uVar7;
        pcVar1 = (char *)(lVar2 + uVar7);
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
        uVar5 = (ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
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
        pcVar1 = (char *)(lVar2 + uVar13);
        auVar17[0] = -(*pcVar1 == -1);
        auVar17[1] = -(pcVar1[1] == -1);
        auVar17[2] = -(pcVar1[2] == -1);
        auVar17[3] = -(pcVar1[3] == -1);
        auVar17[4] = -(pcVar1[4] == -1);
        auVar17[5] = -(pcVar1[5] == -1);
        auVar17[6] = -(pcVar1[6] == -1);
        auVar17[7] = -(pcVar1[7] == -1);
        auVar17[8] = -(pcVar1[8] == -1);
        auVar17[9] = -(pcVar1[9] == -1);
        auVar17[10] = -(pcVar1[10] == -1);
        auVar17[0xb] = -(pcVar1[0xb] == -1);
        auVar17[0xc] = -(pcVar1[0xc] == -1);
        auVar17[0xd] = -(pcVar1[0xd] == -1);
        auVar17[0xe] = -(pcVar1[0xe] == -1);
        auVar17[0xf] = -(pcVar1[0xf] == -1);
        uVar12 = 0xf;
        if (uVar5 != 0) {
          for (; uVar5 >> uVar12 == 0; uVar12 = uVar12 - 1) {
          }
        }
        uVar10 = (ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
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
                         (ushort)(auVar17[0xf] >> 7) << 0xf) | 0x10000;
        iVar4 = 0;
        if (uVar10 != 0) {
          for (; (uVar10 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
          }
        }
        uVar8 = 0x80;
        if ((ushort)((short)iVar4 + (uVar12 ^ 0xf)) < 0x10) {
          param_2[2] = param_2[2] + 1;
          uVar8 = 0xff;
        }
        *(undefined1 *)(lVar2 + uVar13) = uVar8;
        *(undefined1 *)(lVar2 + 0x10 + uVar7) = uVar8;
        param_2[3] = param_2[3] + -1;
        lVar9 = *(longlong *)(lVar14 + -0x18);
        lVar2 = *(longlong *)(lVar14 + -8);
        if (lVar9 == 0) {
          lVar9 = 0;
        }
        else {
          param_1[1] = *(longlong *)(lVar14 + -0x10);
          param_1[2] = lVar2;
        }
        goto LAB_1403f1901;
      }
      uVar12 = (ushort)(uVar10 - 1) & (ushort)uVar10;
      uVar10 = CONCAT22((short)(uVar10 - 1 >> 0x10),uVar12);
    }
    auVar18[0] = -(*pcVar1 == -1);
    auVar18[1] = -(pcVar1[1] == -1);
    auVar18[2] = -(pcVar1[2] == -1);
    auVar18[3] = -(pcVar1[3] == -1);
    auVar18[4] = -(pcVar1[4] == -1);
    auVar18[5] = -(pcVar1[5] == -1);
    auVar18[6] = -(pcVar1[6] == -1);
    auVar18[7] = -(pcVar1[7] == -1);
    auVar18[8] = -(pcVar1[8] == -1);
    auVar18[9] = -(pcVar1[9] == -1);
    auVar18[10] = -(pcVar1[10] == -1);
    auVar18[0xb] = -(pcVar1[0xb] == -1);
    auVar18[0xc] = -(pcVar1[0xc] == -1);
    auVar18[0xd] = -(pcVar1[0xd] == -1);
    auVar18[0xe] = -(pcVar1[0xe] == -1);
    auVar18[0xf] = -(pcVar1[0xf] == -1);
    if ((((((((((((((((SUB161(auVar18 >> 7,0) & 1) != 0 || (SUB161(auVar18 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar18 >> 0x17,0) & 1) != 0) || (SUB161(auVar18 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar18 >> 0x27,0) & 1) != 0) || (SUB161(auVar18 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar18 >> 0x37,0) & 1) != 0) || (SUB161(auVar18 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar18 >> 0x47,0) & 1) != 0) || (SUB161(auVar18 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar18 >> 0x57,0) & 1) != 0) || (SUB161(auVar18 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar18 >> 0x67,0) & 1) != 0) || (SUB161(auVar18 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar18 >> 0x77,0) & 1) != 0) || auVar18[0xf] < '\0') {
LAB_1403f1901:
      *param_1 = lVar9;
      return;
    }
    uVar6 = uVar6 + lVar11 + 0x10;
    lVar11 = lVar11 + 0x10;
  } while( true );
}


