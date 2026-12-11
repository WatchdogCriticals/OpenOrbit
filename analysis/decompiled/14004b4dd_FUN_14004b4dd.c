// FUN_14004b4dd @ 14004b4dd size=414

bool FUN_14004b4dd(char param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  ushort uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  char *pcVar20;
  char cVar21;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  if (param_3 <= param_2) {
    return false;
  }
  if ((ulonglong)((longlong)param_3 - (longlong)param_2) < 0x10) {
    do {
      if (param_3 <= param_2) {
        return false;
      }
      pcVar20 = param_3 + -1;
      param_3 = param_3 + -1;
    } while (*pcVar20 != param_1);
  }
  else {
    auVar22 = pshuflw(ZEXT216(CONCAT11(param_1,param_1)),ZEXT216(CONCAT11(param_1,param_1)),0);
    cVar21 = auVar22[0];
    auVar35[0] = -(param_3[-0x10] == cVar21);
    cVar24 = auVar22[1];
    auVar35[1] = -(param_3[-0xf] == cVar24);
    cVar25 = auVar22[2];
    auVar35[2] = -(param_3[-0xe] == cVar25);
    cVar26 = auVar22[3];
    auVar35[3] = -(param_3[-0xd] == cVar26);
    cVar27 = auVar22[4];
    auVar35[4] = -(param_3[-0xc] == cVar27);
    cVar28 = auVar22[5];
    auVar35[5] = -(param_3[-0xb] == cVar28);
    cVar29 = auVar22[6];
    auVar35[6] = -(param_3[-10] == cVar29);
    cVar30 = auVar22[7];
    auVar35[7] = -(param_3[-9] == cVar30);
    auVar35[8] = -(param_3[-8] == cVar21);
    auVar35[9] = -(param_3[-7] == cVar24);
    auVar35[10] = -(param_3[-6] == cVar25);
    auVar35[0xb] = -(param_3[-5] == cVar26);
    auVar35[0xc] = -(param_3[-4] == cVar27);
    auVar35[0xd] = -(param_3[-3] == cVar28);
    auVar35[0xe] = -(param_3[-2] == cVar29);
    auVar35[0xf] = -(param_3[-1] == cVar30);
    uVar3 = (ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf;
    uVar19 = (uint)uVar3;
    if (uVar3 == 0) {
      pcVar20 = (char *)((ulonglong)param_3 & 0xfffffffffffffff0);
      if (0x3f < (ulonglong)((longlong)param_3 - (longlong)param_2)) {
        while (param_2 + 0x40 <= pcVar20) {
          auVar22[0] = -(pcVar20[-0x40] == cVar21);
          auVar22[1] = -(pcVar20[-0x3f] == cVar24);
          auVar22[2] = -(pcVar20[-0x3e] == cVar25);
          auVar22[3] = -(pcVar20[-0x3d] == cVar26);
          auVar22[4] = -(pcVar20[-0x3c] == cVar27);
          auVar22[5] = -(pcVar20[-0x3b] == cVar28);
          auVar22[6] = -(pcVar20[-0x3a] == cVar29);
          auVar22[7] = -(pcVar20[-0x39] == cVar30);
          auVar22[8] = -(pcVar20[-0x38] == cVar21);
          auVar22[9] = -(pcVar20[-0x37] == cVar24);
          auVar22[10] = -(pcVar20[-0x36] == cVar25);
          auVar22[0xb] = -(pcVar20[-0x35] == cVar26);
          auVar22[0xc] = -(pcVar20[-0x34] == cVar27);
          auVar22[0xd] = -(pcVar20[-0x33] == cVar28);
          auVar22[0xe] = -(pcVar20[-0x32] == cVar29);
          auVar22[0xf] = -(pcVar20[-0x31] == cVar30);
          auVar32[0] = -(pcVar20[-0x30] == cVar21);
          auVar32[1] = -(pcVar20[-0x2f] == cVar24);
          auVar32[2] = -(pcVar20[-0x2e] == cVar25);
          auVar32[3] = -(pcVar20[-0x2d] == cVar26);
          auVar32[4] = -(pcVar20[-0x2c] == cVar27);
          auVar32[5] = -(pcVar20[-0x2b] == cVar28);
          auVar32[6] = -(pcVar20[-0x2a] == cVar29);
          auVar32[7] = -(pcVar20[-0x29] == cVar30);
          auVar32[8] = -(pcVar20[-0x28] == cVar21);
          auVar32[9] = -(pcVar20[-0x27] == cVar24);
          auVar32[10] = -(pcVar20[-0x26] == cVar25);
          auVar32[0xb] = -(pcVar20[-0x25] == cVar26);
          auVar32[0xc] = -(pcVar20[-0x24] == cVar27);
          auVar32[0xd] = -(pcVar20[-0x23] == cVar28);
          auVar32[0xe] = -(pcVar20[-0x22] == cVar29);
          auVar32[0xf] = -(pcVar20[-0x21] == cVar30);
          auVar33[0] = -(pcVar20[-0x20] == cVar21);
          auVar33[1] = -(pcVar20[-0x1f] == cVar24);
          auVar33[2] = -(pcVar20[-0x1e] == cVar25);
          auVar33[3] = -(pcVar20[-0x1d] == cVar26);
          auVar33[4] = -(pcVar20[-0x1c] == cVar27);
          auVar33[5] = -(pcVar20[-0x1b] == cVar28);
          auVar33[6] = -(pcVar20[-0x1a] == cVar29);
          auVar33[7] = -(pcVar20[-0x19] == cVar30);
          auVar33[8] = -(pcVar20[-0x18] == cVar21);
          auVar33[9] = -(pcVar20[-0x17] == cVar24);
          auVar33[10] = -(pcVar20[-0x16] == cVar25);
          auVar33[0xb] = -(pcVar20[-0x15] == cVar26);
          auVar33[0xc] = -(pcVar20[-0x14] == cVar27);
          auVar33[0xd] = -(pcVar20[-0x13] == cVar28);
          auVar33[0xe] = -(pcVar20[-0x12] == cVar29);
          auVar33[0xf] = -(pcVar20[-0x11] == cVar30);
          auVar34[0] = -(pcVar20[-0x10] == cVar21);
          auVar34[1] = -(pcVar20[-0xf] == cVar24);
          auVar34[2] = -(pcVar20[-0xe] == cVar25);
          auVar34[3] = -(pcVar20[-0xd] == cVar26);
          auVar34[4] = -(pcVar20[-0xc] == cVar27);
          auVar34[5] = -(pcVar20[-0xb] == cVar28);
          auVar34[6] = -(pcVar20[-10] == cVar29);
          auVar34[7] = -(pcVar20[-9] == cVar30);
          auVar34[8] = -(pcVar20[-8] == cVar21);
          auVar34[9] = -(pcVar20[-7] == cVar24);
          auVar34[10] = -(pcVar20[-6] == cVar25);
          auVar34[0xb] = -(pcVar20[-5] == cVar26);
          auVar34[0xc] = -(pcVar20[-4] == cVar27);
          auVar34[0xd] = -(pcVar20[-3] == cVar28);
          auVar34[0xe] = -(pcVar20[-2] == cVar29);
          auVar34[0xf] = -(pcVar20[-1] == cVar30);
          auVar35 = auVar33 | auVar34 | auVar22 | auVar32;
          pcVar20 = pcVar20 + -0x40;
          if ((((((((((((((((SUB161(auVar35 >> 7,0) & 1) != 0 || (SUB161(auVar35 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar35 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar35 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar35 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar35 >> 0x2f,0) & 1) != 0) || (SUB161(auVar35 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar35 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar35 >> 0x47,0) & 1) != 0) || (SUB161(auVar35 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar35 >> 0x57,0) & 1) != 0) || (SUB161(auVar35 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar35 >> 0x67,0) & 1) != 0) || (SUB161(auVar35 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar35 >> 0x77,0) & 1) != 0) || auVar35[0xf] < '\0') {
            uVar3 = (ushort)(SUB161(auVar34 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar34[0xf] >> 7) << 0xf;
            if (uVar3 != 0) {
              iVar2 = 0x1f;
              if (uVar3 == 0) {
                return true;
              }
              for (; uVar3 >> iVar2 == 0; iVar2 = iVar2 + -1) {
              }
              return true;
            }
            uVar3 = (ushort)(SUB161(auVar33 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar33[0xf] >> 7) << 0xf;
            if (uVar3 != 0) {
              iVar2 = 0x1f;
              if (uVar3 == 0) {
                return true;
              }
              for (; uVar3 >> iVar2 == 0; iVar2 = iVar2 + -1) {
              }
              return true;
            }
            uVar3 = (ushort)(SUB161(auVar32 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar32[0xf] >> 7) << 0xf;
            if (uVar3 == 0) {
              uVar3 = (ushort)(SUB161(auVar22 >> 7,0) & 1) |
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
                      (ushort)(auVar22[0xf] >> 7) << 0xf;
              iVar2 = 0x1f;
              if (uVar3 == 0) {
                return true;
              }
              for (; uVar3 >> iVar2 == 0; iVar2 = iVar2 + -1) {
              }
              return true;
            }
            iVar2 = 0x1f;
            if (uVar3 == 0) {
              return true;
            }
            for (; uVar3 >> iVar2 == 0; iVar2 = iVar2 + -1) {
            }
            return true;
          }
        }
      }
      do {
        if (pcVar20 < param_2 + 0x10) {
          if (pcVar20 <= param_2) {
            return false;
          }
          auVar23[0] = -(cVar21 == *param_2);
          auVar23[1] = -(cVar24 == param_2[1]);
          auVar23[2] = -(cVar25 == param_2[2]);
          auVar23[3] = -(cVar26 == param_2[3]);
          auVar23[4] = -(cVar27 == param_2[4]);
          auVar23[5] = -(cVar28 == param_2[5]);
          auVar23[6] = -(cVar29 == param_2[6]);
          auVar23[7] = -(cVar30 == param_2[7]);
          auVar23[8] = -(cVar21 == param_2[8]);
          auVar23[9] = -(cVar24 == param_2[9]);
          auVar23[10] = -(cVar25 == param_2[10]);
          auVar23[0xb] = -(cVar26 == param_2[0xb]);
          auVar23[0xc] = -(cVar27 == param_2[0xc]);
          auVar23[0xd] = -(cVar28 == param_2[0xd]);
          auVar23[0xe] = -(cVar29 == param_2[0xe]);
          auVar23[0xf] = -(cVar30 == param_2[0xf]);
          uVar3 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar23[0xf] >> 7) << 0xf;
          iVar2 = 0x1f;
          if (uVar3 == 0) {
            return false;
          }
          for (; uVar3 >> iVar2 == 0; iVar2 = iVar2 + -1) {
          }
          return uVar3 != 0;
        }
        pcVar1 = pcVar20 + -0x10;
        pcVar4 = pcVar20 + -0xf;
        pcVar5 = pcVar20 + -0xe;
        pcVar6 = pcVar20 + -0xd;
        pcVar7 = pcVar20 + -0xc;
        pcVar8 = pcVar20 + -0xb;
        pcVar9 = pcVar20 + -10;
        pcVar10 = pcVar20 + -9;
        pcVar11 = pcVar20 + -8;
        pcVar12 = pcVar20 + -7;
        pcVar13 = pcVar20 + -6;
        pcVar14 = pcVar20 + -5;
        pcVar15 = pcVar20 + -4;
        pcVar16 = pcVar20 + -3;
        pcVar17 = pcVar20 + -2;
        pcVar18 = pcVar20 + -1;
        pcVar20 = pcVar20 + -0x10;
        auVar31[0] = -(*pcVar1 == cVar21);
        auVar31[1] = -(*pcVar4 == cVar24);
        auVar31[2] = -(*pcVar5 == cVar25);
        auVar31[3] = -(*pcVar6 == cVar26);
        auVar31[4] = -(*pcVar7 == cVar27);
        auVar31[5] = -(*pcVar8 == cVar28);
        auVar31[6] = -(*pcVar9 == cVar29);
        auVar31[7] = -(*pcVar10 == cVar30);
        auVar31[8] = -(*pcVar11 == cVar21);
        auVar31[9] = -(*pcVar12 == cVar24);
        auVar31[10] = -(*pcVar13 == cVar25);
        auVar31[0xb] = -(*pcVar14 == cVar26);
        auVar31[0xc] = -(*pcVar15 == cVar27);
        auVar31[0xd] = -(*pcVar16 == cVar28);
        auVar31[0xe] = -(*pcVar17 == cVar29);
        auVar31[0xf] = -(*pcVar18 == cVar30);
        uVar19 = (uint)(ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                               (ushort)(auVar31[0xf] >> 7) << 0xf);
      } while (uVar19 == 0);
    }
    iVar2 = 0x1f;
    if (uVar19 != 0) {
      for (; uVar19 >> iVar2 == 0; iVar2 = iVar2 + -1) {
      }
    }
  }
  return true;
}


