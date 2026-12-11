// FUN_140002e90 @ 140002e90 size=2887

void FUN_140002e90(ulonglong *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  code *pcVar15;
  bool bVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte bVar22;
  ulonglong uVar23;
  byte bVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  byte *pbVar27;
  uint uVar28;
  longlong lVar29;
  uint local_8c;
  uint local_88;
  int local_84;
  byte *local_80;
  byte *local_78;
  ulonglong local_70;
  ulonglong local_68;
  byte *local_60;
  ulonglong local_58;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if ((longlong)param_3 < 0) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar15 = (code *)invalidInstructionException();
    (*pcVar15)();
  }
  local_68 = param_3;
  if (param_3 == 0) {
    pbVar20 = (byte *)0x1;
    uVar26 = 0;
  }
  else {
    pbVar20 = (byte *)FUN_140361f10(0,param_3);
    if (pbVar20 == (byte *)0x0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar15 = (code *)invalidInstructionException();
      (*pcVar15)();
    }
    uVar25 = param_3;
    if (param_3 < 0x10) {
      local_58 = 0;
      pbVar21 = pbVar20;
      pbVar27 = param_2;
    }
    else {
      uVar23 = 0;
      do {
        local_70 = uVar25;
        bVar18 = param_2[uVar23];
        bVar22 = param_2[uVar23 + 1];
        bVar24 = param_2[uVar23 + 2];
        bVar2 = param_2[uVar23 + 3];
        bVar3 = param_2[uVar23 + 4];
        bVar4 = param_2[uVar23 + 5];
        bVar5 = param_2[uVar23 + 6];
        bVar6 = param_2[uVar23 + 7];
        bVar7 = param_2[uVar23 + 8];
        bVar8 = param_2[uVar23 + 9];
        bVar9 = param_2[uVar23 + 10];
        bVar10 = param_2[uVar23 + 0xb];
        bVar11 = param_2[uVar23 + 0xc];
        bVar12 = param_2[uVar23 + 0xd];
        bVar13 = param_2[uVar23 + 0xe];
        bVar14 = param_2[uVar23 + 0xf];
        if ((char)(((((-((char)~bVar11 >> 7) - ((char)~bVar10 >> 7)) - ((char)~bVar12 >> 7)) -
                    ((char)~bVar13 >> 7)) - ((char)~bVar14 >> 7)) +
                  (((-((char)~bVar7 >> 7) - ((char)~bVar6 >> 7)) - ((char)~bVar8 >> 7)) -
                  ((char)~bVar9 >> 7)) +
                  ((-((char)~bVar4 >> 7) - ((char)~bVar3 >> 7)) - ((char)~bVar5 >> 7)) +
                  (-((char)~bVar2 >> 7) - ((char)~bVar24 >> 7)) +
                  (-((char)~bVar22 >> 7) - ((char)~bVar18 >> 7))) != '\x10') {
          uVar25 = local_70;
          uVar26 = uVar23;
          goto LAB_140003234;
        }
        local_4d = ((byte)(bVar18 + 0x9f) < 0x1a) << 5 ^ bVar18;
        local_4c = ((byte)(bVar22 + 0x9f) < 0x1a) << 5 ^ bVar22;
        local_4b = ((byte)(bVar24 + 0x9f) < 0x1a) << 5 ^ bVar24;
        local_4a = ((byte)(bVar2 + 0x9f) < 0x1a) << 5 ^ bVar2;
        local_49 = ((byte)(bVar3 + 0x9f) < 0x1a) << 5 ^ bVar3;
        pbVar20[uVar23] = local_4d;
        pbVar20[uVar23 + 1] = local_4c;
        pbVar20[uVar23 + 2] = local_4b;
        pbVar20[uVar23 + 3] = local_4a;
        pbVar20[uVar23 + 4] = local_49;
        pbVar20[uVar23 + 5] = ((byte)(bVar4 + 0x9f) < 0x1a) << 5 ^ bVar4;
        pbVar20[uVar23 + 6] = ((byte)(bVar5 + 0x9f) < 0x1a) << 5 ^ bVar5;
        pbVar20[uVar23 + 7] = ((byte)(bVar6 + 0x9f) < 0x1a) << 5 ^ bVar6;
        pbVar20[uVar23 + 8] = ((byte)(bVar7 + 0x9f) < 0x1a) << 5 ^ bVar7;
        pbVar20[uVar23 + 9] = ((byte)(bVar8 + 0x9f) < 0x1a) << 5 ^ bVar8;
        pbVar20[uVar23 + 10] = ((byte)(bVar9 + 0x9f) < 0x1a) << 5 ^ bVar9;
        pbVar20[uVar23 + 0xb] = ((byte)(bVar10 + 0x9f) < 0x1a) << 5 ^ bVar10;
        pbVar20[uVar23 + 0xc] = ((byte)(bVar11 + 0x9f) < 0x1a) << 5 ^ bVar11;
        pbVar20[uVar23 + 0xd] = ((byte)(bVar12 + 0x9f) < 0x1a) << 5 ^ bVar12;
        pbVar20[uVar23 + 0xe] = ((byte)(bVar13 + 0x9f) < 0x1a) << 5 ^ bVar13;
        pbVar20[uVar23 + 0xf] = ((byte)(bVar14 + 0x9f) < 0x1a) << 5 ^ bVar14;
        uVar23 = uVar23 + 0x10;
        uVar25 = local_70 - 0x10;
      } while (0xf < uVar25);
      uVar26 = param_3 & 0x7ffffffffffffff0;
LAB_140003234:
      pbVar21 = pbVar20 + uVar23;
      local_58 = uVar26;
      pbVar27 = param_2 + uVar23;
      local_80 = param_2;
      local_78 = pbVar20;
      if (uVar25 == 0) goto LAB_140003277;
    }
    uVar26 = local_58 + uVar25;
    do {
      bVar18 = *pbVar27;
      if ((char)bVar18 < '\0') {
        pbVar21 = pbVar27 + uVar25;
        local_60 = pbVar20;
        goto LAB_1400032d0;
      }
      *pbVar21 = ((byte)(bVar18 + 0x9f) < 0x1a) << 5 ^ bVar18;
      local_58 = local_58 + 1;
      pbVar27 = pbVar27 + 1;
      pbVar21 = pbVar21 + 1;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
  }
LAB_140003277:
  local_60 = pbVar20;
  local_58 = uVar26;
LAB_140003283:
  param_1[2] = local_58;
  *param_1 = local_68;
  param_1[1] = (ulonglong)local_60;
  return;
LAB_1400032d0:
  do {
    uVar26 = local_58;
    bVar18 = *pbVar27;
    uVar28 = (uint)bVar18;
    if ((char)bVar18 < '\0') {
      uVar19 = bVar18 & 0x1f;
      pbVar1 = pbVar27 + 1;
      if (bVar18 < 0xe0) {
        pbVar27 = pbVar27 + 2;
        uVar28 = uVar19 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar28 = pbVar27[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar18 < 0xf0) {
          pbVar27 = pbVar27 + 3;
          uVar28 = uVar28 | uVar19 << 0xc;
        }
        else {
          pbVar1 = pbVar27 + 3;
          pbVar27 = pbVar27 + 4;
          uVar28 = *pbVar1 & 0x3f | uVar28 << 6 | (bVar18 & 7) << 0x12;
        }
      }
      if (uVar28 < 0xb5) goto LAB_140003360;
      if (0xff < uVar28) {
        FUN_140017f90(&local_8c,uVar28,&PTR_DAT_1404b6320);
        uVar17 = local_88;
        uVar19 = local_8c;
        if (local_8c == 0xffffffff) goto LAB_1400034d0;
        if (local_88 == 0) {
          uVar28 = local_8c;
          goto LAB_1400034b0;
        }
        local_70 = CONCAT44(local_70._4_4_,local_84);
        if (local_84 == 0) {
          uVar28 = local_8c;
          uVar19 = local_88;
          if (local_8c < 0x80) {
            uVar25 = 1;
            bVar16 = true;
          }
          else {
            if (local_8c < 0x800) {
              uVar25 = 2;
            }
            else {
              uVar25 = 4 - (ulonglong)(local_8c < 0x10000);
            }
            bVar16 = false;
          }
          goto LAB_14000354d;
        }
        uVar25 = 1;
        if ((0x7f < local_8c) && (uVar25 = 2, 0x7ff < local_8c)) {
          uVar25 = 4 - (ulonglong)(local_8c < 0x10000);
        }
        bVar18 = (byte)local_8c;
        if (local_68 - uVar26 < uVar25) {
          FUN_14046a690(&local_68,uVar26,uVar25);
          pbVar20 = local_60;
          if (0x7f < uVar19) goto LAB_1400037be;
LAB_140003450:
          pbVar20[uVar26] = bVar18;
        }
        else {
          if (local_8c < 0x80) goto LAB_140003450;
LAB_1400037be:
          bVar18 = bVar18 & 0x3f | 0x80;
          bVar22 = (byte)(uVar19 >> 6);
          if (uVar19 < 0x800) {
            pbVar20[uVar26] = bVar22 | 0xc0;
            pbVar20[uVar26 + 1] = bVar18;
          }
          else {
            bVar22 = bVar22 & 0x3f | 0x80;
            bVar24 = (byte)(uVar19 >> 0xc);
            if (uVar19 < 0x10000) {
              pbVar20[uVar26] = bVar24 | 0xe0;
              pbVar20[uVar26 + 1] = bVar22;
              pbVar20[uVar26 + 2] = bVar18;
            }
            else {
              pbVar20[uVar26] = (byte)(uVar19 >> 0x12) | 0xf0;
              pbVar20[uVar26 + 1] = bVar24 & 0x3f | 0x80;
              pbVar20[uVar26 + 2] = bVar22;
              pbVar20[uVar26 + 3] = bVar18;
            }
          }
        }
        lVar29 = uVar25 + uVar26;
        uVar25 = 1;
        if ((0x7f < uVar17) && (uVar25 = 2, 0x7ff < uVar17)) {
          uVar25 = 4 - (ulonglong)(uVar17 < 0x10000);
        }
        if (local_68 - lVar29 < uVar25) {
          local_58 = lVar29;
          FUN_14046a690(&local_68,lVar29,uVar25);
        }
        if (uVar17 < 0x80) {
          local_60[lVar29] = (byte)uVar17;
        }
        else {
          bVar18 = (byte)uVar17 & 0x3f | 0x80;
          bVar22 = (byte)(uVar17 >> 6);
          if (uVar17 < 0x800) {
            local_60[lVar29] = bVar22 | 0xc0;
            local_60[lVar29 + 1] = bVar18;
          }
          else {
            bVar22 = bVar22 & 0x3f | 0x80;
            bVar24 = (byte)(uVar17 >> 0xc);
            if (uVar17 < 0x10000) {
              local_60[lVar29] = bVar24 | 0xe0;
              local_60[lVar29 + 1] = bVar22;
              local_60[lVar29 + 2] = bVar18;
            }
            else {
              local_60[lVar29] = (byte)(uVar17 >> 0x12) | 0xf0;
              local_60[lVar29 + 1] = bVar24 & 0x3f | 0x80;
              local_60[lVar29 + 2] = bVar22;
              local_60[lVar29 + 3] = bVar18;
            }
          }
        }
        uVar25 = uVar25 + lVar29;
        uVar26 = 1;
        if ((0x7f < (uint)local_70) && (uVar26 = 2, 0x7ff < (uint)local_70)) {
          uVar26 = 4 - (ulonglong)((uint)local_70 < 0x10000);
        }
        if (local_68 - uVar25 < uVar26) {
          local_58 = uVar25;
          FUN_14046a690(&local_68,uVar25,uVar26);
        }
        pbVar20 = local_60;
        if ((uint)local_70 < 0x80) {
          local_60[uVar25] = (byte)local_70;
        }
        else {
          bVar18 = (byte)local_70 & 0x3f | 0x80;
          bVar22 = (byte)((uint)local_70 >> 6);
          if ((uint)local_70 < 0x800) {
            local_60[uVar25] = bVar22 | 0xc0;
            local_60[uVar25 + 1] = bVar18;
          }
          else {
            bVar22 = bVar22 & 0x3f | 0x80;
            bVar24 = (byte)((uint)local_70 >> 0xc);
            if ((uint)local_70 < 0x10000) {
              local_60[uVar25] = bVar24 | 0xe0;
              local_60[uVar25 + 1] = bVar22;
              local_60[uVar25 + 2] = bVar18;
            }
            else {
              local_60[uVar25] = (byte)((uint)local_70 >> 0x12) | 0xf0;
              local_60[uVar25 + 1] = bVar24 & 0x3f | 0x80;
              local_60[uVar25 + 2] = bVar22;
              local_60[uVar25 + 3] = bVar18;
            }
          }
        }
        goto LAB_140003610;
      }
      uVar25 = 2;
      if (uVar28 == 0xb5) {
        uVar28 = 0x39c;
        goto LAB_1400034f2;
      }
      if (uVar28 != 0xdf) {
        if (uVar28 == 0xff) {
          uVar28 = 0x178;
          goto LAB_1400034f2;
        }
        uVar19 = uVar28 - 0x20;
        if ((~uVar28 & 0xf7) == 0) {
          uVar19 = uVar28;
        }
        if (uVar28 < 0xe0) {
          uVar19 = uVar28;
        }
        uVar28 = uVar19;
        bVar16 = false;
        goto LAB_1400034f4;
      }
      uVar25 = 1;
      bVar16 = true;
      uVar28 = 0x53;
      uVar19 = 0x53;
LAB_14000354d:
      if (local_68 - uVar26 < uVar25) {
        FUN_14046a690(&local_68,uVar26,uVar25);
        pbVar20 = local_60;
        if (!bVar16) goto LAB_140003642;
LAB_140003566:
        pbVar20[uVar26] = (byte)uVar28;
      }
      else {
        if (bVar16) goto LAB_140003566;
LAB_140003642:
        bVar18 = (byte)uVar28 & 0x3f | 0x80;
        bVar22 = (byte)(uVar28 >> 6);
        if (uVar28 < 0x800) {
          pbVar20[uVar26] = bVar22 | 0xc0;
          pbVar20[uVar26 + 1] = bVar18;
        }
        else {
          bVar22 = bVar22 & 0x3f | 0x80;
          bVar24 = (byte)(uVar28 >> 0xc);
          if (uVar28 < 0x10000) {
            pbVar20[uVar26] = bVar24 | 0xe0;
            pbVar20[uVar26 + 1] = bVar22;
            pbVar20[uVar26 + 2] = bVar18;
          }
          else {
            pbVar20[uVar26] = (byte)(uVar28 >> 0x12) | 0xf0;
            pbVar20[uVar26 + 1] = bVar24 & 0x3f | 0x80;
            pbVar20[uVar26 + 2] = bVar22;
            pbVar20[uVar26 + 3] = bVar18;
          }
        }
      }
      lVar29 = uVar25 + uVar26;
      uVar26 = 1;
      if ((0x7f < uVar19) && (uVar26 = 2, 0x7ff < uVar19)) {
        uVar26 = 4 - (ulonglong)(uVar19 < 0x10000);
      }
      if (local_68 - lVar29 < uVar26) {
        local_58 = lVar29;
        FUN_14046a690(&local_68,lVar29,uVar26);
      }
      pbVar20 = local_60;
      if (uVar19 < 0x80) {
        local_60[lVar29] = (byte)uVar19;
        local_58 = uVar26 + lVar29;
      }
      else {
        bVar18 = (byte)uVar19 & 0x3f | 0x80;
        bVar22 = (byte)(uVar19 >> 6);
        if (uVar19 < 0x800) {
          local_60[lVar29] = bVar22 | 0xc0;
          local_60[lVar29 + 1] = bVar18;
          local_58 = uVar26 + lVar29;
        }
        else {
          bVar22 = bVar22 & 0x3f | 0x80;
          bVar24 = (byte)(uVar19 >> 0xc);
          if (uVar19 < 0x10000) {
            local_60[lVar29] = bVar24 | 0xe0;
            local_60[lVar29 + 1] = bVar22;
            local_60[lVar29 + 2] = bVar18;
            local_58 = uVar26 + lVar29;
          }
          else {
            local_60[lVar29] = (byte)(uVar19 >> 0x12) | 0xf0;
            local_60[lVar29 + 1] = bVar24 & 0x3f | 0x80;
            local_60[lVar29 + 2] = bVar22;
            local_60[lVar29 + 3] = bVar18;
            local_58 = uVar26 + lVar29;
          }
        }
      }
    }
    else {
      pbVar27 = pbVar27 + 1;
LAB_140003360:
      if (uVar28 - 0x61 < 0x1a) {
        uVar28 = uVar28 & 0x5f;
LAB_1400034b9:
        uVar25 = 1;
        bVar16 = true;
      }
      else {
LAB_1400034b0:
        if (uVar28 < 0x80) goto LAB_1400034b9;
LAB_1400034d0:
        if (uVar28 < 0x800) {
          uVar25 = 2;
        }
        else {
          uVar25 = 4 - (ulonglong)(uVar28 < 0x10000);
        }
LAB_1400034f2:
        bVar16 = false;
      }
LAB_1400034f4:
      if (local_68 - uVar26 < uVar25) {
        FUN_14046a690(&local_68,uVar26,uVar25);
        pbVar20 = local_60;
      }
      if (bVar16) {
        pbVar20[uVar26] = (byte)uVar28;
      }
      else {
        bVar18 = (byte)uVar28 & 0x3f | 0x80;
        bVar22 = (byte)(uVar28 >> 6);
        if (uVar28 < 0x800) {
          pbVar20[uVar26] = bVar22 | 0xc0;
          pbVar20[uVar26 + 1] = bVar18;
        }
        else {
          bVar22 = bVar22 & 0x3f | 0x80;
          bVar24 = (byte)(uVar28 >> 0xc);
          if (uVar28 < 0x10000) {
            pbVar20[uVar26] = bVar24 | 0xe0;
            pbVar20[uVar26 + 1] = bVar22;
            pbVar20[uVar26 + 2] = bVar18;
          }
          else {
            pbVar20[uVar26] = (byte)(uVar28 >> 0x12) | 0xf0;
            pbVar20[uVar26 + 1] = bVar24 & 0x3f | 0x80;
            pbVar20[uVar26 + 2] = bVar22;
            pbVar20[uVar26 + 3] = bVar18;
          }
        }
      }
LAB_140003610:
      local_58 = uVar26 + uVar25;
    }
  } while (pbVar27 != pbVar21);
  goto LAB_140003283;
}


