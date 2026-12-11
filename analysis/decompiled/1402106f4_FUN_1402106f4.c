// FUN_1402106f4 @ 1402106f4 size=1546

void FUN_1402106f4(longlong param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  char param_5)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  ulonglong local_308;
  ulonglong local_2d8;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar4 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar7 = param_2 - (param_2 >> 1);
    local_308 = 0x40;
    if (uVar7 < 0x40) {
      local_308 = uVar7;
    }
  }
  else {
    uVar7 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    bVar8 = (char)uVar7 - (char)(uVar7 >> 1);
    local_308 = (param_2 >> (bVar8 & 0x3f)) + (1L << (bVar8 & 0x3f)) >> 1;
  }
  uVar11 = 0;
  uVar18 = 0;
  uVar7 = 1;
  do {
    local_2d8 = param_2 - uVar11;
    if (param_2 < uVar11 || local_2d8 == 0) {
      bVar8 = 0;
      local_2d8 = 1;
    }
    else {
      lVar21 = uVar11 * 0x50;
      lVar12 = lVar21 + param_1;
      if (local_2d8 < local_308) {
LAB_1402107d6:
        if (param_5 == '\0') {
          if (local_308 < local_2d8) {
            local_2d8 = local_308;
          }
          local_2d8 = local_2d8 * 2;
        }
        else {
          if (0x1f < local_2d8) {
            local_2d8 = 0x20;
          }
          FUN_140210cfe(lVar12,local_2d8,param_3,param_4,0,0);
          local_2d8 = (local_2d8 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        uVar6 = local_2d8;
        if (1 < local_2d8) {
          bVar8 = FUN_140210631(lVar12 + 0x50);
          if (bVar8 == 0) {
            uVar6 = 2;
            if (local_2d8 != 2) {
              lVar9 = param_1 + 0x50 + lVar21;
              do {
                lVar9 = lVar9 + 0x50;
                cVar2 = FUN_140210631(lVar9);
                if (cVar2 != '\0') goto LAB_140210908;
                uVar6 = uVar6 + 1;
              } while (local_2d8 != uVar6);
              goto LAB_140210905;
            }
          }
          else {
            if (local_2d8 == 2) {
              uVar6 = 2;
              uVar5 = 1;
            }
            else {
              lVar9 = param_1 + 0x50 + lVar21;
              uVar6 = 2;
              do {
                lVar9 = lVar9 + 0x50;
                cVar2 = FUN_140210631(lVar9);
                if (cVar2 == '\0') goto LAB_140210908;
                uVar6 = uVar6 + 1;
              } while (local_2d8 != uVar6);
LAB_140210905:
              uVar6 = local_2d8;
LAB_140210908:
              if (uVar6 < local_308) goto LAB_1402107d6;
              uVar5 = uVar6 >> 1;
              if ((uVar5 != 0 & bVar8) == 0) goto LAB_14021096f;
            }
            lVar21 = lVar21 + uVar6 * 0x50 + param_1 + -0x50;
            uVar13 = 0;
            do {
              lVar9 = 0;
              do {
                uVar1 = *(undefined8 *)(lVar12 + lVar9 * 8);
                *(undefined8 *)(lVar12 + lVar9 * 8) = *(undefined8 *)(lVar21 + lVar9 * 8);
                *(undefined8 *)(lVar21 + lVar9 * 8) = uVar1;
                lVar9 = lVar9 + 1;
              } while (lVar9 != 10);
              uVar13 = uVar13 + 1;
              lVar21 = lVar21 + -0x50;
              lVar12 = lVar12 + 0x50;
            } while (uVar13 != uVar5);
          }
        }
LAB_14021096f:
        local_2d8 = uVar6 * 2 + 1;
      }
      uVar6 = ((local_2d8 >> 1) + uVar11 * 2) * uVar4 ^ (uVar11 * 2 - (uVar7 >> 1)) * uVar4;
      lVar12 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar12 == 0; lVar12 = lVar12 + -1) {
        }
      }
      bVar8 = (byte)lVar12 ^ 0x3f;
    }
    if (1 < uVar18) {
      lVar12 = uVar11 * 0x50;
      do {
        if (abStack_293[uVar18] < bVar8) goto LAB_140210c7e;
        uVar18 = uVar18 - 1;
        uVar5 = auStack_250[uVar18];
        uVar13 = uVar5 >> 1;
        uVar16 = uVar7 >> 1;
        uVar6 = uVar13 + uVar16;
        if ((param_4 < uVar6) || ((((uint)uVar5 | (uint)uVar7) & 1) != 0)) {
          lVar21 = (uVar11 - uVar6) * 0x50;
          puVar15 = (undefined8 *)(lVar21 + param_1);
          if ((uVar5 & 1) == 0) {
            lVar9 = 0x3f;
            if ((uVar13 | 1) != 0) {
              for (; (uVar13 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
              }
            }
            FUN_140210cfe(puVar15,uVar13,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar7 & 1) == 0) {
            lVar9 = 0x3f;
            if ((uVar16 | 1) != 0) {
              for (; (uVar16 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
              }
            }
            FUN_140210cfe(puVar15 + uVar13 * 10,uVar16,param_3,param_4,
                          ((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar13 != 0) && (uVar16 != 0)) {
            uVar7 = uVar16;
            if (uVar13 < uVar16) {
              uVar7 = uVar13;
            }
            if (uVar7 <= param_4) {
              puVar19 = puVar15 + uVar13 * 10;
              puVar22 = puVar15;
              if (uVar16 < uVar13) {
                puVar22 = puVar19;
              }
              FUN_140469a10(param_3,puVar22,uVar7 * 0x50);
              puVar20 = param_3 + uVar7 * 10;
              puVar10 = param_3;
              if (uVar16 < uVar13) {
                puVar22 = (undefined8 *)(param_1 + -0x50 + lVar12);
                do {
                  bVar3 = FUN_140210631(puVar20 + -10,puVar19 + -10);
                  puVar14 = puVar20 + -10;
                  if (bVar3 != 0) {
                    puVar14 = puVar19 + -10;
                  }
                  puVar17 = puVar22;
                  for (lVar21 = 10; lVar21 != 0; lVar21 = lVar21 + -1) {
                    *puVar17 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar17 = puVar17 + 1;
                  }
                  puVar19 = (undefined8 *)
                            ((longlong)puVar19 + ((ulonglong)((uint)(bVar3 ^ 1) * 0x50) - 0x50));
                  puVar20 = (undefined8 *)
                            ((longlong)puVar20 + ((ulonglong)((uint)bVar3 * 0x50) - 0x50));
                } while ((puVar19 != puVar15) && (puVar22 = puVar22 + -10, puVar20 != param_3));
                puVar22 = puVar19;
              }
              else if (lVar21 + uVar13 * 0x50 != lVar12) {
                do {
                  bVar3 = FUN_140210631(puVar19);
                  puVar15 = puVar10;
                  if (bVar3 != 0) {
                    puVar15 = puVar19;
                  }
                  puVar14 = puVar22;
                  for (lVar21 = 10; lVar21 != 0; lVar21 = lVar21 + -1) {
                    *puVar14 = *puVar15;
                    puVar15 = puVar15 + 1;
                    puVar14 = puVar14 + 1;
                  }
                  puVar10 = (undefined8 *)
                            ((ulonglong)((uint)(bVar3 ^ 1) * 0x50) + (longlong)puVar10);
                  puVar22 = puVar22 + 10;
                } while ((puVar10 != puVar20) &&
                        (puVar19 = (undefined8 *)
                                   ((longlong)puVar19 + (ulonglong)((uint)bVar3 * 0x50)),
                        puVar19 != (undefined8 *)(lVar12 + param_1)));
              }
              FUN_140469a10(puVar22,puVar10,(longlong)puVar20 - (longlong)puVar10);
            }
          }
          uVar7 = uVar6 * 2 + 1;
        }
        else {
          uVar7 = uVar6 * 2;
        }
      } while (1 < uVar18);
      uVar18 = 1;
    }
LAB_140210c7e:
    auStack_250[uVar18] = uVar7;
    abStack_293[uVar18 + 1] = bVar8;
    if (param_2 <= uVar11) {
      if ((uVar7 & 1) == 0) {
        lVar12 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar12 == 0; lVar12 = lVar12 + -1) {
          }
        }
        FUN_140210cfe(param_1,param_2,param_3,param_4,((uint)lVar12 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar18 = uVar18 + 1;
    uVar11 = uVar11 + (local_2d8 >> 1);
    uVar7 = local_2d8;
  } while( true );
}


