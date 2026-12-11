// FUN_14020e807 @ 14020e807 size=2321

void FUN_14020e807(longlong param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  char param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  ulonglong local_348;
  undefined8 local_330;
  void *local_328;
  ulonglong local_320;
  undefined8 local_318;
  void *local_310;
  ulonglong local_308;
  ulonglong local_300;
  longlong local_2f8;
  ulonglong local_2f0;
  ulonglong local_2e8;
  longlong local_2e0;
  longlong local_2d8;
  ulonglong local_2d0;
  ulonglong local_2c8;
  ulonglong local_2c0;
  undefined8 *local_2b8;
  longlong local_2b0;
  ulonglong local_2a8;
  undefined8 *local_2a0;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  local_2c0 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar9 = param_2 - (param_2 >> 1);
    local_2f0 = 0x40;
    if (uVar9 < 0x40) {
      local_2f0 = uVar9;
    }
  }
  else {
    uVar9 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    bVar8 = (char)uVar9 - (char)(uVar9 >> 1);
    local_2f0 = (param_2 >> (bVar8 & 0x3f)) + (1L << (bVar8 & 0x3f)) >> 1;
  }
  local_2e0 = param_1 + 200;
  local_2d8 = param_1 + -0x50;
  uVar23 = 0;
  uVar7 = 0;
  uVar9 = 1;
  local_2f8 = param_1;
  local_2e8 = param_4;
  local_2d0 = param_2;
  do {
    local_348 = param_2 - uVar23;
    if (param_2 < uVar23 || local_348 == 0) {
      uVar6 = 0;
      local_348 = 1;
    }
    else {
      lVar22 = uVar23 * 0x50;
      lVar14 = local_2f8 + lVar22;
      local_300 = uVar7;
      if (local_348 < local_2f0) {
LAB_14020e90b:
        if (param_5 == '\0') {
          if (local_2f0 < local_348) {
            local_348 = local_2f0;
          }
          local_348 = local_348 * 2;
        }
        else {
          if (0x1f < local_348) {
            local_348 = 0x20;
          }
          FUN_14020f118(lVar14,local_348,param_3,param_4,0,0);
          local_348 = (local_348 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        uVar7 = local_348;
        if (1 < local_348) {
          FUN_140001e30(&local_330,*(undefined8 *)(lVar14 + 0x70),*(undefined8 *)(lVar14 + 0x78));
          FUN_140001e30(&local_318,*(undefined8 *)(lVar14 + 0x20),*(undefined8 *)(lVar14 + 0x28));
          pvVar4 = local_310;
          pvVar3 = local_328;
          lVar20 = local_320 - local_308;
          uVar7 = local_308;
          if (local_320 < local_308) {
            uVar7 = local_320;
          }
          iVar5 = memcmp(local_328,local_310,uVar7);
          if (iVar5 != 0) {
            lVar20 = (longlong)iVar5;
          }
          FUN_1400011d8(local_318,pvVar4,1,1);
          FUN_1400011d8(local_330,pvVar3,1,1);
          if (lVar20 < 0) {
            if (local_348 != 2) {
              puVar11 = (undefined8 *)(local_2e0 + lVar22);
              uVar7 = 2;
              do {
                FUN_140001e30(&local_330,puVar11[-1],*puVar11);
                FUN_140001e30(&local_318,puVar11[-0xb],puVar11[-10]);
                pvVar4 = local_310;
                pvVar3 = local_328;
                lVar21 = local_320 - local_308;
                uVar6 = local_308;
                if (local_320 < local_308) {
                  uVar6 = local_320;
                }
                iVar5 = memcmp(local_328,local_310,uVar6);
                if (iVar5 != 0) {
                  lVar21 = (longlong)iVar5;
                }
                FUN_1400011d8(local_318,pvVar4,1,1);
                FUN_1400011d8(local_330,pvVar3,1,1);
                if (-1 < lVar21) goto LAB_14020ebde;
                uVar7 = uVar7 + 1;
                puVar11 = puVar11 + 10;
              } while (local_348 != uVar7);
              goto LAB_14020ebd9;
            }
            uVar7 = 2;
            uVar6 = 1;
LAB_14020ec11:
            lVar22 = lVar22 + uVar7 * 0x50 + local_2d8;
            uVar10 = 0;
            do {
              lVar20 = 0;
              do {
                uVar1 = *(undefined8 *)(lVar14 + lVar20 * 8);
                *(undefined8 *)(lVar14 + lVar20 * 8) = *(undefined8 *)(lVar22 + lVar20 * 8);
                *(undefined8 *)(lVar22 + lVar20 * 8) = uVar1;
                lVar20 = lVar20 + 1;
              } while (lVar20 != 10);
              uVar10 = uVar10 + 1;
              lVar22 = lVar22 + -0x50;
              lVar14 = lVar14 + 0x50;
              param_4 = local_2e8;
            } while (uVar10 != uVar6);
          }
          else {
            uVar7 = 2;
            param_4 = local_2e8;
            if (local_348 != 2) {
              puVar11 = (undefined8 *)(local_2e0 + lVar22);
              do {
                FUN_140001e30(&local_330,puVar11[-1],*puVar11);
                FUN_140001e30(&local_318,puVar11[-0xb],puVar11[-10]);
                pvVar4 = local_310;
                pvVar3 = local_328;
                lVar21 = local_320 - local_308;
                uVar6 = local_308;
                if (local_320 < local_308) {
                  uVar6 = local_320;
                }
                iVar5 = memcmp(local_328,local_310,uVar6);
                if (iVar5 != 0) {
                  lVar21 = (longlong)iVar5;
                }
                FUN_1400011d8(local_318,pvVar4,1,1);
                FUN_1400011d8(local_330,pvVar3,1,1);
                if (lVar21 < 0) goto LAB_14020ebde;
                uVar7 = uVar7 + 1;
                puVar11 = puVar11 + 10;
              } while (local_348 != uVar7);
LAB_14020ebd9:
              uVar7 = local_348;
LAB_14020ebde:
              param_2 = local_2d0;
              param_4 = local_2e8;
              if (uVar7 < local_2f0) goto LAB_14020e90b;
              if ((lVar20 < 0) && (uVar6 = uVar7 >> 1, uVar6 != 0)) goto LAB_14020ec11;
            }
          }
        }
        local_348 = uVar7 * 2 + 1;
      }
      uVar7 = ((local_348 >> 1) + uVar23 * 2) * local_2c0 ^ (uVar23 * 2 - (uVar9 >> 1)) * local_2c0;
      lVar14 = 0x3f;
      if (uVar7 != 0) {
        for (; uVar7 >> lVar14 == 0; lVar14 = lVar14 + -1) {
        }
      }
      uVar6 = (ulonglong)((uint)lVar14 ^ 0x3f);
      uVar7 = local_300;
    }
    if (1 < uVar7) {
      local_2b0 = uVar23 * 0x50;
      local_2a0 = (undefined8 *)(local_2f8 + local_2b0);
      local_2b8 = (undefined8 *)(local_2d8 + local_2b0);
      local_2c8 = uVar6;
      do {
        if (abStack_293[uVar7] < (byte)uVar6) goto LAB_14020f09e;
        uVar7 = uVar7 - 1;
        uVar2 = auStack_250[uVar7];
        uVar15 = uVar2 >> 1;
        uVar17 = uVar9 >> 1;
        uVar10 = uVar15 + uVar17;
        if ((param_4 < uVar10) || ((((uint)uVar2 | (uint)uVar9) & 1) != 0)) {
          lVar14 = (uVar23 - uVar10) * 0x50;
          puVar11 = (undefined8 *)(local_2f8 + lVar14);
          local_2a8 = uVar10;
          if ((uVar2 & 1) == 0) {
            lVar22 = 0x3f;
            if ((uVar15 | 1) != 0) {
              for (; (uVar15 | 1) >> lVar22 == 0; lVar22 = lVar22 + -1) {
              }
            }
            FUN_14020f118(puVar11,uVar15,param_3,param_4,((uint)lVar22 ^ 0x3f) * 2 ^ 0x7e,0);
            uVar6 = local_2c8;
          }
          if ((uVar9 & 1) == 0) {
            lVar22 = 0x3f;
            if ((uVar17 | 1) != 0) {
              for (; (uVar17 | 1) >> lVar22 == 0; lVar22 = lVar22 + -1) {
              }
            }
            FUN_14020f118(puVar11 + uVar15 * 10,uVar17,param_3,param_4,
                          ((uint)lVar22 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if (uVar15 != 0) {
            if (uVar17 != 0) {
              uVar9 = uVar17;
              if (uVar15 < uVar17) {
                uVar9 = uVar15;
              }
              if (uVar9 <= param_4) {
                puVar13 = puVar11 + uVar15 * 10;
                puVar19 = puVar11;
                if (uVar17 < uVar15) {
                  puVar19 = puVar13;
                }
                local_300 = uVar7;
                FUN_140469a10(param_3,puVar19,uVar9 * 0x50);
                puVar24 = param_3 + uVar9 * 10;
                puVar12 = param_3;
                if (uVar17 < uVar15) {
                  puVar13 = local_2b8;
                  do {
                    FUN_140001e30(&local_330,puVar24[-6],puVar24[-5]);
                    FUN_140001e30(&local_318,puVar19[-6],puVar19[-5]);
                    pvVar4 = local_310;
                    pvVar3 = local_328;
                    lVar14 = local_320 - local_308;
                    uVar9 = local_320;
                    if (local_308 <= local_320) {
                      uVar9 = local_308;
                    }
                    iVar5 = memcmp(local_328,local_310,uVar9);
                    if (iVar5 != 0) {
                      lVar14 = (longlong)iVar5;
                    }
                    FUN_1400011d8(local_318,pvVar4,1,1);
                    FUN_1400011d8(local_330,pvVar3,1,1);
                    puVar16 = puVar19;
                    if (-1 < lVar14) {
                      puVar16 = puVar24;
                    }
                    puVar16 = puVar16 + -10;
                    puVar18 = puVar13;
                    for (lVar22 = 10; lVar22 != 0; lVar22 = lVar22 + -1) {
                      *puVar18 = *puVar16;
                      puVar16 = puVar16 + 1;
                      puVar18 = puVar18 + 1;
                    }
                    puVar19 = (undefined8 *)
                              ((longlong)puVar19 + ((ulonglong)((uint)(-1 < lVar14) * 0x50) - 0x50))
                    ;
                    puVar24 = (undefined8 *)
                              ((longlong)puVar24 +
                              ((ulonglong)(uint)((int)(lVar14 >> 0x3f) * -0x50) - 0x50));
                  } while ((puVar19 != puVar11) && (puVar13 = puVar13 + -10, puVar24 != param_3));
                }
                else if (lVar14 + uVar15 * 0x50 != local_2b0) {
                  do {
                    FUN_140001e30(&local_330,puVar13[4],puVar13[5]);
                    FUN_140001e30(&local_318,puVar12[4],puVar12[5]);
                    pvVar4 = local_310;
                    pvVar3 = local_328;
                    lVar14 = local_320 - local_308;
                    uVar9 = local_308;
                    if (local_320 < local_308) {
                      uVar9 = local_320;
                    }
                    iVar5 = memcmp(local_328,local_310,uVar9);
                    if (iVar5 != 0) {
                      lVar14 = (longlong)iVar5;
                    }
                    FUN_1400011d8(local_318,pvVar4,1,1);
                    FUN_1400011d8(local_330,pvVar3,1,1);
                    puVar11 = puVar13;
                    if (-1 < lVar14) {
                      puVar11 = puVar12;
                    }
                    puVar16 = puVar19;
                    for (lVar22 = 10; lVar22 != 0; lVar22 = lVar22 + -1) {
                      *puVar16 = *puVar11;
                      puVar11 = puVar11 + 1;
                      puVar16 = puVar16 + 1;
                    }
                    puVar12 = (undefined8 *)
                              ((ulonglong)((uint)(-1 < lVar14) * 0x50) + (longlong)puVar12);
                    puVar19 = puVar19 + 10;
                  } while ((puVar12 != puVar24) &&
                          (puVar13 = (undefined8 *)
                                     ((longlong)puVar13 +
                                     (ulonglong)(uint)((int)(lVar14 >> 0x3f) * -0x50)),
                          puVar13 != local_2a0));
                }
                FUN_140469a10(puVar19,puVar12,(longlong)puVar24 - (longlong)puVar12);
                param_2 = local_2d0;
                param_4 = local_2e8;
                uVar7 = local_300;
                uVar6 = local_2c8;
              }
            }
          }
          uVar9 = local_2a8 * 2 + 1;
        }
        else {
          uVar9 = uVar10 * 2;
        }
      } while (1 < uVar7);
      uVar7 = 1;
    }
LAB_14020f09e:
    auStack_250[uVar7] = uVar9;
    abStack_293[uVar7 + 1] = (byte)uVar6;
    if (param_2 <= uVar23) {
      if ((uVar9 & 1) == 0) {
        lVar14 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar14 == 0; lVar14 = lVar14 + -1) {
          }
        }
        FUN_14020f118(local_2f8,param_2,param_3,param_4,((uint)lVar14 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar7 = uVar7 + 1;
    uVar23 = uVar23 + (local_348 >> 1);
    uVar9 = local_348;
  } while( true );
}


