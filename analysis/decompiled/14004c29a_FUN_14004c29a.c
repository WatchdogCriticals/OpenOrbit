// FUN_14004c29a @ 14004c29a size=638

undefined4
FUN_14004c29a(byte *param_1,undefined8 param_2,byte *param_3,ulonglong param_4,byte *param_5,
             ulonglong param_6)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  ulonglong uVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  uVar3 = *(ulonglong *)(param_1 + 0x20);
  if (param_4 < uVar3) {
    iVar11 = 0;
    if (param_4 < param_6) {
      return 0;
    }
    if (param_6 != 0) {
      iVar11 = 0;
      pbVar9 = param_3;
      do {
        iVar11 = (uint)*pbVar9 + iVar11 * 2;
        pbVar9 = pbVar9 + 1;
      } while (pbVar9 < param_3 + param_6);
    }
    pbVar9 = param_3 + (param_4 - param_6);
    iVar1 = *(int *)(param_1 + 0xe0);
    iVar2 = *(int *)(param_1 + 0xe4);
    while( true ) {
      if ((iVar1 == iVar11) && (cVar6 = FUN_14046e2d9(param_3,param_5,param_6), cVar6 != '\0')) {
        return 1;
      }
      if (pbVar9 <= param_3) break;
      iVar11 = (uint)param_3[param_6] + (iVar11 - (uint)*param_3 * iVar2) * 2;
      param_3 = param_3 + 1;
    }
  }
  else {
    pbVar14 = param_3 + param_4;
    pbVar9 = pbVar14 + -uVar3;
    do {
      pbVar12 = param_3 + param_1[0x28];
      pbVar13 = param_3 + param_1[0x29];
      auVar15[0] = -(*pbVar12 == *param_1);
      auVar15[1] = -(pbVar12[1] == param_1[1]);
      auVar15[2] = -(pbVar12[2] == param_1[2]);
      auVar15[3] = -(pbVar12[3] == param_1[3]);
      auVar15[4] = -(pbVar12[4] == param_1[4]);
      auVar15[5] = -(pbVar12[5] == param_1[5]);
      auVar15[6] = -(pbVar12[6] == param_1[6]);
      auVar15[7] = -(pbVar12[7] == param_1[7]);
      auVar15[8] = -(pbVar12[8] == param_1[8]);
      auVar15[9] = -(pbVar12[9] == param_1[9]);
      auVar15[10] = -(pbVar12[10] == param_1[10]);
      auVar15[0xb] = -(pbVar12[0xb] == param_1[0xb]);
      auVar15[0xc] = -(pbVar12[0xc] == param_1[0xc]);
      auVar15[0xd] = -(pbVar12[0xd] == param_1[0xd]);
      auVar15[0xe] = -(pbVar12[0xe] == param_1[0xe]);
      auVar15[0xf] = -(pbVar12[0xf] == param_1[0xf]);
      auVar17[0] = -(*pbVar13 == param_1[0x10]);
      auVar17[1] = -(pbVar13[1] == param_1[0x11]);
      auVar17[2] = -(pbVar13[2] == param_1[0x12]);
      auVar17[3] = -(pbVar13[3] == param_1[0x13]);
      auVar17[4] = -(pbVar13[4] == param_1[0x14]);
      auVar17[5] = -(pbVar13[5] == param_1[0x15]);
      auVar17[6] = -(pbVar13[6] == param_1[0x16]);
      auVar17[7] = -(pbVar13[7] == param_1[0x17]);
      auVar17[8] = -(pbVar13[8] == param_1[0x18]);
      auVar17[9] = -(pbVar13[9] == param_1[0x19]);
      auVar17[10] = -(pbVar13[10] == param_1[0x1a]);
      auVar17[0xb] = -(pbVar13[0xb] == param_1[0x1b]);
      auVar17[0xc] = -(pbVar13[0xc] == param_1[0x1c]);
      auVar17[0xd] = -(pbVar13[0xd] == param_1[0x1d]);
      auVar17[0xe] = -(pbVar13[0xe] == param_1[0x1e]);
      auVar17[0xf] = -(pbVar13[0xf] == param_1[0x1f]);
      auVar17 = auVar17 & auVar15;
      uVar5 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
      if (uVar5 != 0) {
        uVar7 = (uint)uVar5;
        do {
          uVar4 = 0;
          if (uVar7 != 0) {
            for (; (uVar7 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
            }
          }
          pbVar12 = param_3 + uVar4;
          uVar10 = param_6;
          pbVar13 = param_5;
          if ((ulonglong)((longlong)pbVar14 - (longlong)pbVar12) < param_6) break;
          for (; 3 < uVar10; uVar10 = uVar10 - 4) {
            if (*(int *)pbVar13 != *(int *)pbVar12) goto LAB_14004c40e;
            pbVar12 = pbVar12 + 4;
            pbVar13 = pbVar13 + 4;
          }
          if (uVar10 < 2) {
LAB_14004c3f7:
            if ((uVar10 == 0) || (*pbVar13 == *pbVar12)) {
              return 1;
            }
          }
          else if (*(short *)pbVar13 == *(short *)pbVar12) {
            pbVar13 = pbVar13 + 2;
            pbVar12 = pbVar12 + 2;
            uVar10 = uVar10 - 2;
            goto LAB_14004c3f7;
          }
LAB_14004c40e:
          uVar7 = uVar7 - 1 & uVar7;
        } while (uVar7 != 0);
      }
      param_3 = param_3 + 0x10;
    } while (param_3 <= pbVar9);
    if ((param_3 < pbVar14) && (param_6 <= (ulonglong)((longlong)pbVar14 - (longlong)param_3))) {
      bVar8 = (char)param_3 - (char)pbVar9;
      pbVar14 = pbVar9 + param_1[0x28];
      pbVar12 = pbVar9 + param_1[0x29];
      auVar16[0] = -(*pbVar14 == *param_1);
      auVar16[1] = -(pbVar14[1] == param_1[1]);
      auVar16[2] = -(pbVar14[2] == param_1[2]);
      auVar16[3] = -(pbVar14[3] == param_1[3]);
      auVar16[4] = -(pbVar14[4] == param_1[4]);
      auVar16[5] = -(pbVar14[5] == param_1[5]);
      auVar16[6] = -(pbVar14[6] == param_1[6]);
      auVar16[7] = -(pbVar14[7] == param_1[7]);
      auVar16[8] = -(pbVar14[8] == param_1[8]);
      auVar16[9] = -(pbVar14[9] == param_1[9]);
      auVar16[10] = -(pbVar14[10] == param_1[10]);
      auVar16[0xb] = -(pbVar14[0xb] == param_1[0xb]);
      auVar16[0xc] = -(pbVar14[0xc] == param_1[0xc]);
      auVar16[0xd] = -(pbVar14[0xd] == param_1[0xd]);
      auVar16[0xe] = -(pbVar14[0xe] == param_1[0xe]);
      auVar16[0xf] = -(pbVar14[0xf] == param_1[0xf]);
      auVar18[0] = -(*pbVar12 == param_1[0x10]);
      auVar18[1] = -(pbVar12[1] == param_1[0x11]);
      auVar18[2] = -(pbVar12[2] == param_1[0x12]);
      auVar18[3] = -(pbVar12[3] == param_1[0x13]);
      auVar18[4] = -(pbVar12[4] == param_1[0x14]);
      auVar18[5] = -(pbVar12[5] == param_1[0x15]);
      auVar18[6] = -(pbVar12[6] == param_1[0x16]);
      auVar18[7] = -(pbVar12[7] == param_1[0x17]);
      auVar18[8] = -(pbVar12[8] == param_1[0x18]);
      auVar18[9] = -(pbVar12[9] == param_1[0x19]);
      auVar18[10] = -(pbVar12[10] == param_1[0x1a]);
      auVar18[0xb] = -(pbVar12[0xb] == param_1[0x1b]);
      auVar18[0xc] = -(pbVar12[0xc] == param_1[0x1c]);
      auVar18[0xd] = -(pbVar12[0xd] == param_1[0x1d]);
      auVar18[0xe] = -(pbVar12[0xe] == param_1[0x1e]);
      auVar18[0xf] = -(pbVar12[0xf] == param_1[0x1f]);
      auVar18 = auVar18 & auVar16;
      uVar7 = (uint)((ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar18[0xf] >> 7) << 0xf) >> (bVar8 & 0x1f)) <<
              (bVar8 & 0x1f);
      if (uVar7 != 0) {
        do {
          uVar4 = 0;
          if (uVar7 != 0) {
            for (; (uVar7 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
            }
          }
          if (uVar3 - uVar4 < param_6) {
            return 0;
          }
          pbVar14 = pbVar9 + uVar4;
          pbVar12 = param_5;
          for (uVar10 = param_6; 3 < uVar10; uVar10 = uVar10 - 4) {
            if (*(int *)pbVar12 != *(int *)pbVar14) goto LAB_14004c4d4;
            pbVar12 = pbVar12 + 4;
            pbVar14 = pbVar14 + 4;
          }
          if (uVar10 < 2) {
LAB_14004c4c7:
            if ((uVar10 == 0) || (*pbVar12 == *pbVar14)) {
              return 1;
            }
          }
          else if (*(short *)pbVar12 == *(short *)pbVar14) {
            pbVar12 = pbVar12 + 2;
            pbVar14 = pbVar14 + 2;
            uVar10 = uVar10 - 2;
            goto LAB_14004c4c7;
          }
LAB_14004c4d4:
          uVar7 = uVar7 - 1 & uVar7;
          if (uVar7 == 0) {
            return 0;
          }
        } while( true );
      }
    }
  }
  return 0;
}


