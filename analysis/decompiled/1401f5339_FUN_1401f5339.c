// FUN_1401f5339 @ 1401f5339 size=1630

void FUN_1401f5339(longlong param_1,ulonglong param_2,undefined4 *param_3,ulonglong param_4,
                  char param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  byte bVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined4 *puVar24;
  ulonglong uVar25;
  undefined4 *puVar26;
  ulonglong local_310;
  ulonglong local_2d8;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar9 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar12 = param_2 - (param_2 >> 1);
    local_310 = 0x40;
    if (uVar12 < 0x40) {
      local_310 = uVar12;
    }
  }
  else {
    uVar12 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    bVar15 = (char)uVar12 - (char)(uVar12 >> 1);
    local_310 = (param_2 >> (bVar15 & 0x3f)) + (1L << (bVar15 & 0x3f)) >> 1;
  }
  uVar19 = 0;
  uVar21 = 0;
  uVar12 = 1;
  do {
    local_2d8 = param_2 - uVar19;
    if (param_2 < uVar19 || local_2d8 == 0) {
      bVar15 = 0;
      local_2d8 = 1;
    }
    else {
      lVar23 = param_1 + uVar19 * 0x28;
      if (local_2d8 < local_310) {
LAB_1401f540e:
        if (param_5 == '\0') {
          if (local_310 < local_2d8) {
            local_2d8 = local_310;
          }
          local_2d8 = local_2d8 * 2;
        }
        else {
          if (0x1f < local_2d8) {
            local_2d8 = 0x20;
          }
          FUN_1401f5997(lVar23,local_2d8,param_3,param_4,0,0,param_6);
          local_2d8 = (local_2d8 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_2d8 < 2) {
          uVar11 = local_2d8;
        }
        else {
          uVar1 = *param_6;
          bVar15 = FUN_1401f5227(uVar1);
          if (bVar15 == 0) {
            uVar11 = 2;
            if (local_2d8 != 2) {
              do {
                cVar7 = FUN_1401f5227(uVar1);
                if (cVar7 != '\0') goto LAB_1401f555a;
                uVar11 = uVar11 + 1;
              } while (local_2d8 != uVar11);
              goto LAB_1401f5557;
            }
          }
          else {
            if (local_2d8 == 2) {
              uVar11 = 2;
              uVar10 = 1;
            }
            else {
              uVar11 = 2;
              do {
                cVar7 = FUN_1401f5227(uVar1);
                if (cVar7 == '\0') goto LAB_1401f555a;
                uVar11 = uVar11 + 1;
              } while (local_2d8 != uVar11);
LAB_1401f5557:
              uVar11 = local_2d8;
LAB_1401f555a:
              if (uVar11 < local_310) goto LAB_1401f540e;
              uVar10 = uVar11 >> 1;
              if ((bVar15 & uVar10 != 0) == 0) goto LAB_1401f55bf;
            }
            lVar13 = uVar11 * 0x28 + uVar19 * 0x28 + param_1 + -0x28;
            uVar22 = 0;
            do {
              lVar20 = 0;
              do {
                uVar1 = *(undefined8 *)(lVar23 + lVar20 * 8);
                *(undefined8 *)(lVar23 + lVar20 * 8) = *(undefined8 *)(lVar13 + lVar20 * 8);
                *(undefined8 *)(lVar13 + lVar20 * 8) = uVar1;
                lVar20 = lVar20 + 1;
              } while (lVar20 != 5);
              uVar22 = uVar22 + 1;
              lVar13 = lVar13 + -0x28;
              lVar23 = lVar23 + 0x28;
            } while (uVar22 != uVar10);
          }
        }
LAB_1401f55bf:
        local_2d8 = uVar11 * 2 + 1;
      }
      uVar11 = ((local_2d8 >> 1) + uVar19 * 2) * uVar9 ^ (uVar19 * 2 - (uVar12 >> 1)) * uVar9;
      lVar23 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar23 == 0; lVar23 = lVar23 + -1) {
        }
      }
      bVar15 = (byte)lVar23 ^ 0x3f;
    }
    if (1 < uVar21) {
      lVar23 = uVar19 * 0x28;
      do {
        if (abStack_293[uVar21] < bVar15) goto LAB_1401f5906;
        uVar21 = uVar21 - 1;
        uVar10 = auStack_250[uVar21];
        uVar25 = uVar10 >> 1;
        uVar22 = uVar12 >> 1;
        uVar11 = uVar25 + uVar22;
        if ((param_4 < uVar11) || ((((uint)uVar10 | (uint)uVar12) & 1) != 0)) {
          lVar13 = (uVar19 - uVar11) * 0x28;
          puVar14 = (undefined4 *)(lVar13 + param_1);
          if ((uVar10 & 1) == 0) {
            lVar20 = 0x3f;
            if ((uVar25 | 1) != 0) {
              for (; (uVar25 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
              }
            }
            FUN_1401f5997(puVar14,uVar25,param_3,param_4,((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,0,param_6)
            ;
          }
          if ((uVar12 & 1) == 0) {
            lVar20 = 0x3f;
            if ((uVar22 | 1) != 0) {
              for (; (uVar22 | 1) >> lVar20 == 0; lVar20 = lVar20 + -1) {
              }
            }
            FUN_1401f5997(puVar14 + uVar25 * 10,uVar22,param_3,param_4,
                          ((uint)lVar20 ^ 0x3f) * 2 ^ 0x7e,0,param_6);
          }
          if ((uVar25 != 0) && (uVar22 != 0)) {
            uVar12 = uVar22;
            if (uVar25 < uVar22) {
              uVar12 = uVar25;
            }
            if (uVar12 <= param_4) {
              puVar26 = puVar14 + uVar25 * 10;
              puVar17 = puVar14;
              if (uVar22 < uVar25) {
                puVar17 = puVar26;
              }
              uVar1 = *param_6;
              FUN_140469a10(param_3,puVar17,uVar12 * 0x28);
              puVar24 = param_3 + uVar12 * 10;
              puVar18 = param_3;
              if (uVar22 < uVar25) {
                puVar16 = (undefined4 *)(param_1 + -0x28 + lVar23);
                puVar17 = puVar26;
                do {
                  bVar8 = FUN_1401f5227(uVar1,puVar24 + -10,puVar17 + -10);
                  puVar26 = puVar17 + -10;
                  if (bVar8 == 0) {
                    puVar26 = puVar24 + -10;
                  }
                  uVar2 = puVar26[1];
                  uVar3 = puVar26[2];
                  uVar4 = puVar26[3];
                  uVar5 = *(undefined8 *)(puVar26 + 4);
                  uVar6 = *(undefined8 *)(puVar26 + 6);
                  *puVar16 = *puVar26;
                  puVar16[1] = uVar2;
                  puVar16[2] = uVar3;
                  puVar16[3] = uVar4;
                  *(undefined8 *)(puVar16 + 4) = uVar5;
                  *(undefined8 *)(puVar16 + 6) = uVar6;
                  *(undefined8 *)(puVar16 + 8) = *(undefined8 *)(puVar26 + 8);
                  puVar17 = puVar17 + (ulonglong)(bVar8 ^ 1) * 10 + -10;
                  puVar24 = puVar24 + (ulonglong)bVar8 * 10 + -10;
                } while ((puVar17 != puVar14) && (puVar16 = puVar16 + -10, puVar24 != param_3));
              }
              else if (lVar13 + uVar25 * 0x28 != lVar23) {
                do {
                  bVar8 = FUN_1401f5227(uVar1,puVar26,puVar18);
                  puVar14 = puVar26;
                  if (bVar8 == 0) {
                    puVar14 = puVar18;
                  }
                  uVar2 = puVar14[1];
                  uVar3 = puVar14[2];
                  uVar4 = puVar14[3];
                  uVar5 = *(undefined8 *)(puVar14 + 4);
                  uVar6 = *(undefined8 *)(puVar14 + 6);
                  *puVar17 = *puVar14;
                  puVar17[1] = uVar2;
                  puVar17[2] = uVar3;
                  puVar17[3] = uVar4;
                  *(undefined8 *)(puVar17 + 4) = uVar5;
                  *(undefined8 *)(puVar17 + 6) = uVar6;
                  *(undefined8 *)(puVar17 + 8) = *(undefined8 *)(puVar14 + 8);
                  puVar18 = puVar18 + (ulonglong)(bVar8 ^ 1) * 10;
                  puVar17 = puVar17 + 10;
                } while ((puVar18 != puVar24) &&
                        (puVar26 = puVar26 + (ulonglong)bVar8 * 10,
                        puVar26 != (undefined4 *)(lVar23 + param_1)));
              }
              FUN_140469a10(puVar17,puVar18,(longlong)puVar24 - (longlong)puVar18);
            }
          }
          uVar12 = uVar11 * 2 + 1;
        }
        else {
          uVar12 = uVar11 * 2;
        }
      } while (1 < uVar21);
      uVar21 = 1;
    }
LAB_1401f5906:
    auStack_250[uVar21] = uVar12;
    abStack_293[uVar21 + 1] = bVar15;
    if (param_2 <= uVar19) {
      if ((uVar12 & 1) == 0) {
        lVar23 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar23 == 0; lVar23 = lVar23 + -1) {
          }
        }
        FUN_1401f5997(param_1,param_2,param_3,param_4,((uint)lVar23 ^ 0x3f) * 2 ^ 0x7e,0,param_6);
      }
      return;
    }
    uVar21 = uVar21 + 1;
    uVar19 = uVar19 + (local_2d8 >> 1);
    uVar12 = local_2d8;
  } while( true );
}


