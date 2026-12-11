// FUN_1400c9c5d @ 1400c9c5d size=1369

void FUN_1400c9c5d(longlong param_1,ulonglong param_2,undefined4 *param_3,ulonglong param_4,
                  char param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  byte bVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  ulonglong *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined4 *puVar27;
  bool bVar28;
  ulonglong local_2e0;
  ulonglong local_2c0;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar9 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar13 = param_2 - (param_2 >> 1);
    local_2e0 = 0x40;
    if (uVar13 < 0x40) {
      local_2e0 = uVar13;
    }
  }
  else {
    uVar13 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar13 == 0; uVar13 = uVar13 - 1) {
      }
    }
    bVar15 = (char)uVar13 - (char)(uVar13 >> 1);
    local_2e0 = (param_2 >> (bVar15 & 0x3f)) + (1L << (bVar15 & 0x3f)) >> 1;
  }
  uVar25 = 0;
  uVar26 = 0;
  uVar13 = 1;
  do {
    local_2c0 = param_2 - uVar25;
    if (param_2 < uVar25 || local_2c0 == 0) {
      bVar15 = 0;
      local_2c0 = 1;
    }
    else {
      lVar10 = uVar25 * 0x20;
      lVar14 = param_1 + lVar10;
      if (local_2c0 < local_2e0) {
LAB_1400c9d34:
        if (param_5 == '\0') {
          if (local_2e0 < local_2c0) {
            local_2c0 = local_2e0;
          }
          local_2c0 = local_2c0 * 2;
        }
        else {
          if (0x1f < local_2c0) {
            local_2c0 = 0x20;
          }
          FUN_1400ca1b6(lVar14,local_2c0,param_3,param_4,0,0);
          local_2c0 = (local_2c0 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_2c0 < 2) {
          uVar16 = local_2c0;
        }
        else {
          uVar11 = *(ulonglong *)(lVar14 + 0x38);
          if (uVar11 < *(ulonglong *)(lVar14 + 0x18)) {
            if (local_2c0 != 2) {
              puVar20 = (ulonglong *)(param_1 + 0x58 + lVar10);
              uVar16 = 2;
              uVar18 = uVar11;
              do {
                uVar22 = *puVar20;
                if (uVar18 <= uVar22) goto LAB_1400c9e40;
                uVar16 = uVar16 + 1;
                puVar20 = puVar20 + 4;
                uVar18 = uVar22;
              } while (local_2c0 != uVar16);
              goto LAB_1400c9e3d;
            }
            uVar16 = 2;
            uVar18 = 1;
LAB_1400c9e6e:
            lVar10 = lVar10 + uVar16 * 0x20 + param_1 + -0x20;
            uVar11 = 0;
            do {
              lVar21 = 0;
              do {
                uVar1 = *(undefined8 *)(lVar14 + lVar21 * 8);
                *(undefined8 *)(lVar14 + lVar21 * 8) = *(undefined8 *)(lVar10 + lVar21 * 8);
                *(undefined8 *)(lVar10 + lVar21 * 8) = uVar1;
                lVar21 = lVar21 + 1;
              } while (lVar21 != 4);
              uVar11 = uVar11 + 1;
              lVar10 = lVar10 + -0x20;
              lVar14 = lVar14 + 0x20;
            } while (uVar11 != uVar18);
          }
          else {
            uVar16 = 2;
            if (local_2c0 != 2) {
              puVar20 = (ulonglong *)(param_1 + 0x58 + lVar10);
              uVar16 = 2;
              uVar18 = uVar11;
              do {
                uVar22 = *puVar20;
                if (uVar22 < uVar18) goto LAB_1400c9e40;
                uVar16 = uVar16 + 1;
                puVar20 = puVar20 + 4;
                uVar18 = uVar22;
              } while (local_2c0 != uVar16);
LAB_1400c9e3d:
              uVar16 = local_2c0;
LAB_1400c9e40:
              if (uVar16 < local_2e0) goto LAB_1400c9d34;
              uVar18 = uVar16 >> 1;
              if (uVar18 != 0 && uVar11 < *(ulonglong *)(lVar14 + 0x18)) goto LAB_1400c9e6e;
            }
          }
        }
        local_2c0 = uVar16 * 2 + 1;
      }
      uVar11 = ((local_2c0 >> 1) + uVar25 * 2) * uVar9 ^ (uVar25 * 2 - (uVar13 >> 1)) * uVar9;
      lVar10 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar10 == 0; lVar10 = lVar10 + -1) {
        }
      }
      bVar15 = (byte)lVar10 ^ 0x3f;
    }
    if (1 < uVar26) {
      do {
        if (abStack_293[uVar26] < bVar15) goto LAB_1400ca140;
        uVar26 = uVar26 - 1;
        uVar16 = auStack_250[uVar26];
        uVar22 = uVar16 >> 1;
        uVar18 = uVar13 >> 1;
        uVar11 = uVar22 + uVar18;
        if ((param_4 < uVar11) || ((((uint)uVar16 | (uint)uVar13) & 1) != 0)) {
          puVar23 = (undefined4 *)((uVar25 - uVar11) * 0x20 + param_1);
          if ((uVar16 & 1) == 0) {
            lVar10 = 0x3f;
            if ((uVar22 | 1) != 0) {
              for (; (uVar22 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
              }
            }
            FUN_1400ca1b6(puVar23,uVar22,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar13 & 1) == 0) {
            lVar10 = 0x3f;
            if ((uVar18 | 1) != 0) {
              for (; (uVar18 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
              }
            }
            FUN_1400ca1b6(puVar23 + uVar22 * 8,uVar18,param_3,param_4,
                          ((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar22 != 0) && (uVar18 != 0)) {
            uVar13 = uVar18;
            if (uVar22 < uVar18) {
              uVar13 = uVar22;
            }
            if (uVar13 <= param_4) {
              puVar27 = puVar23 + uVar22 * 8;
              puVar17 = puVar23;
              if (uVar18 < uVar22) {
                puVar17 = puVar27;
              }
              FUN_140469a10(param_3,puVar17,uVar13 * 0x20);
              puVar19 = param_3 + uVar13 * 8;
              puVar17 = param_3;
              if (uVar18 < uVar22) {
                puVar12 = (undefined4 *)(uVar25 * 0x20 + param_1 + -0x20);
                puVar24 = puVar27;
                do {
                  bVar28 = *(ulonglong *)(puVar19 + -2) < *(ulonglong *)(puVar24 + -2);
                  puVar27 = puVar19;
                  if (bVar28) {
                    puVar27 = puVar24;
                  }
                  uVar2 = puVar27[-8];
                  uVar3 = puVar27[-7];
                  uVar4 = puVar27[-6];
                  uVar5 = puVar27[-5];
                  uVar6 = puVar27[-3];
                  uVar7 = puVar27[-2];
                  uVar8 = puVar27[-1];
                  puVar12[4] = puVar27[-4];
                  puVar12[5] = uVar6;
                  puVar12[6] = uVar7;
                  puVar12[7] = uVar8;
                  *puVar12 = uVar2;
                  puVar12[1] = uVar3;
                  puVar12[2] = uVar4;
                  puVar12[3] = uVar5;
                  puVar24 = puVar24 + (ulonglong)!bVar28 * 8 + -8;
                  puVar19 = puVar19 + (ulonglong)bVar28 * 8 + -8;
                } while ((puVar24 != puVar23) && (puVar12 = puVar12 + -8, puVar19 != param_3));
              }
              else {
                puVar24 = puVar23;
                do {
                  bVar28 = *(ulonglong *)(puVar27 + 6) < *(ulonglong *)(puVar17 + 6);
                  puVar23 = puVar17;
                  if (bVar28) {
                    puVar23 = puVar27;
                  }
                  uVar2 = *puVar23;
                  uVar3 = puVar23[1];
                  uVar4 = puVar23[2];
                  uVar5 = puVar23[3];
                  uVar6 = puVar23[5];
                  uVar7 = puVar23[6];
                  uVar8 = puVar23[7];
                  puVar24[4] = puVar23[4];
                  puVar24[5] = uVar6;
                  puVar24[6] = uVar7;
                  puVar24[7] = uVar8;
                  *puVar24 = uVar2;
                  puVar24[1] = uVar3;
                  puVar24[2] = uVar4;
                  puVar24[3] = uVar5;
                  puVar17 = puVar17 + (ulonglong)!bVar28 * 8;
                  puVar24 = puVar24 + 8;
                } while ((puVar17 != puVar19) &&
                        (puVar27 = puVar27 + (ulonglong)bVar28 * 8,
                        puVar27 != (undefined4 *)(param_1 + uVar25 * 0x20)));
              }
              FUN_140469a10(puVar24,puVar17,(longlong)puVar19 - (longlong)puVar17);
            }
          }
          uVar13 = uVar11 * 2 + 1;
        }
        else {
          uVar13 = uVar11 * 2;
        }
      } while (1 < uVar26);
      uVar26 = 1;
    }
LAB_1400ca140:
    auStack_250[uVar26] = uVar13;
    abStack_293[uVar26 + 1] = bVar15;
    if (param_2 <= uVar25) {
      if ((uVar13 & 1) == 0) {
        lVar10 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
          }
        }
        FUN_1400ca1b6(param_1,param_2,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar26 = uVar26 + 1;
    uVar25 = uVar25 + (local_2c0 >> 1);
    uVar13 = local_2c0;
  } while( true );
}


