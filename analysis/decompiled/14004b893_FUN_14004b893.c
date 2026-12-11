// FUN_14004b893 @ 14004b893 size=544

longlong FUN_14004b893(char param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  longlong lVar9;
  char cVar10;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined1 auVar11 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  if (param_2 < param_3) {
    uVar2 = (longlong)param_3 - (longlong)param_2;
    if (uVar2 < 0x10) {
      lVar3 = 0;
      do {
        lVar3 = lVar3 + (ulonglong)(*param_2 == param_1);
        param_2 = param_2 + 1;
      } while (param_2 != param_3);
    }
    else {
      auVar11 = pshuflw(ZEXT216(CONCAT11(param_1,param_1)),ZEXT216(CONCAT11(param_1,param_1)),0);
      pcVar7 = (char *)(((ulonglong)param_2 & 0xfffffffffffffff0) + 0x10);
      lVar9 = 0;
      do {
        lVar9 = lVar9 + (ulonglong)(*param_2 == param_1);
        param_2 = param_2 + 1;
      } while (param_2 < pcVar7);
      cVar10 = auVar11[0];
      cVar12 = auVar11[2];
      cVar13 = auVar11[3];
      cVar14 = auVar11[4];
      cVar15 = auVar11[5];
      cVar16 = auVar11[6];
      cVar17 = auVar11[7];
      cVar18 = auVar11[1];
      if (0x3f < uVar2) {
        for (; pcVar7 <= param_3 + -0x40; pcVar7 = pcVar7 + 0x40) {
          auVar11[0] = -(*pcVar7 == cVar10);
          auVar11[1] = -(pcVar7[1] == cVar18);
          auVar11[2] = -(pcVar7[2] == cVar12);
          auVar11[3] = -(pcVar7[3] == cVar13);
          auVar11[4] = -(pcVar7[4] == cVar14);
          auVar11[5] = -(pcVar7[5] == cVar15);
          auVar11[6] = -(pcVar7[6] == cVar16);
          auVar11[7] = -(pcVar7[7] == cVar17);
          auVar11[8] = -(pcVar7[8] == cVar10);
          auVar11[9] = -(pcVar7[9] == cVar18);
          auVar11[10] = -(pcVar7[10] == cVar12);
          auVar11[0xb] = -(pcVar7[0xb] == cVar13);
          auVar11[0xc] = -(pcVar7[0xc] == cVar14);
          auVar11[0xd] = -(pcVar7[0xd] == cVar15);
          auVar11[0xe] = -(pcVar7[0xe] == cVar16);
          auVar11[0xf] = -(pcVar7[0xf] == cVar17);
          uVar1 = (ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar11[0xf] >> 7) << 0xf;
          uVar4 = (uint)uVar1 - (uVar1 >> 1 & 0x5555);
          uVar4 = (uVar4 >> 2 & 0x3333) + (uVar4 & 0x3333);
          uVar5 = (uVar4 >> 4) + uVar4 & 0xf0f;
          auVar19[0] = -(pcVar7[0x10] == cVar10);
          auVar19[1] = -(pcVar7[0x11] == cVar18);
          auVar19[2] = -(pcVar7[0x12] == cVar12);
          auVar19[3] = -(pcVar7[0x13] == cVar13);
          auVar19[4] = -(pcVar7[0x14] == cVar14);
          auVar19[5] = -(pcVar7[0x15] == cVar15);
          auVar19[6] = -(pcVar7[0x16] == cVar16);
          auVar19[7] = -(pcVar7[0x17] == cVar17);
          auVar19[8] = -(pcVar7[0x18] == cVar10);
          auVar19[9] = -(pcVar7[0x19] == cVar18);
          auVar19[10] = -(pcVar7[0x1a] == cVar12);
          auVar19[0xb] = -(pcVar7[0x1b] == cVar13);
          auVar19[0xc] = -(pcVar7[0x1c] == cVar14);
          auVar19[0xd] = -(pcVar7[0x1d] == cVar15);
          auVar19[0xe] = -(pcVar7[0x1e] == cVar16);
          auVar19[0xf] = -(pcVar7[0x1f] == cVar17);
          uVar1 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar19[0xf] >> 7) << 0xf;
          uVar4 = (uint)uVar1 - (uVar1 >> 1 & 0x5555);
          uVar4 = (uVar4 >> 2 & 0x3333) + (uVar4 & 0x3333);
          uVar6 = (uVar4 >> 4) + uVar4 & 0xf0f;
          auVar20[0] = -(pcVar7[0x20] == cVar10);
          auVar20[1] = -(pcVar7[0x21] == cVar18);
          auVar20[2] = -(pcVar7[0x22] == cVar12);
          auVar20[3] = -(pcVar7[0x23] == cVar13);
          auVar20[4] = -(pcVar7[0x24] == cVar14);
          auVar20[5] = -(pcVar7[0x25] == cVar15);
          auVar20[6] = -(pcVar7[0x26] == cVar16);
          auVar20[7] = -(pcVar7[0x27] == cVar17);
          auVar20[8] = -(pcVar7[0x28] == cVar10);
          auVar20[9] = -(pcVar7[0x29] == cVar18);
          auVar20[10] = -(pcVar7[0x2a] == cVar12);
          auVar20[0xb] = -(pcVar7[0x2b] == cVar13);
          auVar20[0xc] = -(pcVar7[0x2c] == cVar14);
          auVar20[0xd] = -(pcVar7[0x2d] == cVar15);
          auVar20[0xe] = -(pcVar7[0x2e] == cVar16);
          auVar20[0xf] = -(pcVar7[0x2f] == cVar17);
          uVar1 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar20[0xf] >> 7) << 0xf;
          uVar4 = (uint)uVar1 - (uVar1 >> 1 & 0x5555);
          uVar4 = (uVar4 >> 2 & 0x3333) + (uVar4 & 0x3333);
          uVar4 = (uVar4 >> 4) + uVar4 & 0xf0f;
          auVar21[0] = -(pcVar7[0x30] == cVar10);
          auVar21[1] = -(pcVar7[0x31] == cVar18);
          auVar21[2] = -(pcVar7[0x32] == cVar12);
          auVar21[3] = -(pcVar7[0x33] == cVar13);
          auVar21[4] = -(pcVar7[0x34] == cVar14);
          auVar21[5] = -(pcVar7[0x35] == cVar15);
          auVar21[6] = -(pcVar7[0x36] == cVar16);
          auVar21[7] = -(pcVar7[0x37] == cVar17);
          auVar21[8] = -(pcVar7[0x38] == cVar10);
          auVar21[9] = -(pcVar7[0x39] == cVar18);
          auVar21[10] = -(pcVar7[0x3a] == cVar12);
          auVar21[0xb] = -(pcVar7[0x3b] == cVar13);
          auVar21[0xc] = -(pcVar7[0x3c] == cVar14);
          auVar21[0xd] = -(pcVar7[0x3d] == cVar15);
          auVar21[0xe] = -(pcVar7[0x3e] == cVar16);
          auVar21[0xf] = -(pcVar7[0x3f] == cVar17);
          uVar1 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar21[0xf] >> 7) << 0xf;
          uVar8 = (uint)uVar1 - (uVar1 >> 1 & 0x5555);
          uVar8 = (uVar8 >> 2 & 0x3333) + (uVar8 & 0x3333);
          uVar8 = (uVar8 >> 4) + uVar8 & 0xf0f;
          lVar9 = (ulonglong)((uVar8 >> 8) + uVar8 & 0xff) +
                  (ulonglong)((uVar4 >> 8) + uVar4 & 0xff) +
                  (ulonglong)((uVar6 >> 8) + uVar6 & 0xff) +
                  lVar9 + (ulonglong)((uVar5 >> 8) + uVar5 & 0xff);
        }
      }
      for (; pcVar7 <= param_3 + -0x10; pcVar7 = pcVar7 + 0x10) {
        auVar22[0] = -(*pcVar7 == cVar10);
        auVar22[1] = -(pcVar7[1] == cVar18);
        auVar22[2] = -(pcVar7[2] == cVar12);
        auVar22[3] = -(pcVar7[3] == cVar13);
        auVar22[4] = -(pcVar7[4] == cVar14);
        auVar22[5] = -(pcVar7[5] == cVar15);
        auVar22[6] = -(pcVar7[6] == cVar16);
        auVar22[7] = -(pcVar7[7] == cVar17);
        auVar22[8] = -(pcVar7[8] == cVar10);
        auVar22[9] = -(pcVar7[9] == cVar18);
        auVar22[10] = -(pcVar7[10] == cVar12);
        auVar22[0xb] = -(pcVar7[0xb] == cVar13);
        auVar22[0xc] = -(pcVar7[0xc] == cVar14);
        auVar22[0xd] = -(pcVar7[0xd] == cVar15);
        auVar22[0xe] = -(pcVar7[0xe] == cVar16);
        auVar22[0xf] = -(pcVar7[0xf] == cVar17);
        uVar1 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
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
                (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
        uVar4 = (uint)uVar1 - (uVar1 >> 1 & 0x5555);
        uVar4 = (uVar4 >> 2 & 0x3333) + (uVar4 & 0x3333);
        uVar4 = (uVar4 >> 4) + uVar4 & 0xf0f;
        lVar9 = lVar9 + (ulonglong)((uVar4 >> 8) + uVar4 & 0xff);
      }
      lVar3 = 0;
      if (pcVar7 < param_3) {
        do {
          lVar3 = lVar3 + (ulonglong)(*pcVar7 == param_1);
          pcVar7 = pcVar7 + 1;
        } while (pcVar7 != param_3);
      }
      lVar3 = lVar3 + lVar9;
    }
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}


