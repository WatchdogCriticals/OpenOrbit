// FUN_140411c90 @ 140411c90 size=1682

void FUN_140411c90(longlong param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  char param_5)

{
  void *pvVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte bVar8;
  undefined8 *puVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  void *_Buf1;
  ulonglong uVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  longlong lVar23;
  undefined8 *puVar24;
  ulonglong local_318;
  ulonglong local_308;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar4 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar6 = param_2 - (param_2 >> 1);
    local_308 = 0x40;
    if (uVar6 < 0x40) {
      local_308 = uVar6;
    }
  }
  else {
    uVar6 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    bVar8 = (char)uVar6 - (char)(uVar6 >> 1);
    local_308 = (param_2 >> (bVar8 & 0x3f)) + (1L << (bVar8 & 0x3f)) >> 1;
  }
  uVar19 = 0;
  uVar20 = 0;
  uVar6 = 1;
  do {
    local_318 = param_2 - uVar19;
    if (param_2 < uVar19 || local_318 == 0) {
      bVar8 = 0;
      local_318 = 1;
    }
    else {
      lVar23 = uVar19 * 0x50;
      lVar13 = lVar23 + param_1;
      if (local_318 < local_308) {
LAB_140411d76:
        if (param_5 == '\0') {
          if (local_308 < local_318) {
            local_318 = local_308;
          }
          local_318 = local_318 * 2;
        }
        else {
          if (0x1f < local_318) {
            local_318 = 0x20;
          }
          FUN_14041236f(lVar13,local_318,param_3,param_4,0,0);
          local_318 = (local_318 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_318 < 2) {
          uVar21 = local_318;
        }
        else {
          _Buf1 = *(void **)(lVar13 + 0x58);
          uVar5 = *(ulonglong *)(lVar13 + 0x60);
          uVar21 = *(ulonglong *)(lVar13 + 0x10);
          uVar14 = uVar21;
          if (uVar5 < uVar21) {
            uVar14 = uVar5;
          }
          iVar3 = memcmp(_Buf1,*(void **)(lVar13 + 8),uVar14);
          lVar7 = uVar5 - uVar21;
          if (iVar3 != 0) {
            lVar7 = (longlong)iVar3;
          }
          if (lVar7 < 0) {
            if (local_318 == 2) {
              uVar21 = 2;
              uVar5 = 1;
            }
            else {
              puVar10 = (ulonglong *)(param_1 + 0xb0 + lVar23);
              uVar21 = 2;
              do {
                pvVar1 = (void *)puVar10[-1];
                uVar14 = *puVar10;
                uVar17 = uVar5;
                if (uVar14 < uVar5) {
                  uVar17 = uVar14;
                }
                iVar3 = memcmp(pvVar1,_Buf1,uVar17);
                lVar12 = uVar14 - uVar5;
                if (iVar3 != 0) {
                  lVar12 = (longlong)iVar3;
                }
                if (-1 < lVar12) goto LAB_140411f00;
                uVar21 = uVar21 + 1;
                puVar10 = puVar10 + 10;
                _Buf1 = pvVar1;
                uVar5 = uVar14;
              } while (local_318 != uVar21);
LAB_140411ef6:
              uVar21 = local_318;
LAB_140411f00:
              if (uVar21 < local_308) goto LAB_140411d76;
              if ((-1 < lVar7) || (uVar5 = uVar21 >> 1, uVar5 == 0)) goto LAB_140411f6d;
            }
            lVar23 = lVar23 + uVar21 * 0x50 + param_1 + -0x50;
            uVar14 = 0;
            do {
              lVar7 = 0;
              do {
                uVar2 = *(undefined8 *)(lVar13 + lVar7 * 8);
                *(undefined8 *)(lVar13 + lVar7 * 8) = *(undefined8 *)(lVar23 + lVar7 * 8);
                *(undefined8 *)(lVar23 + lVar7 * 8) = uVar2;
                lVar7 = lVar7 + 1;
              } while (lVar7 != 10);
              uVar14 = uVar14 + 1;
              lVar23 = lVar23 + -0x50;
              lVar13 = lVar13 + 0x50;
            } while (uVar14 != uVar5);
          }
          else {
            uVar21 = 2;
            if (local_318 != 2) {
              puVar10 = (ulonglong *)(param_1 + 0xb0 + lVar23);
              do {
                pvVar1 = (void *)puVar10[-1];
                uVar14 = *puVar10;
                uVar17 = uVar5;
                if (uVar14 < uVar5) {
                  uVar17 = uVar14;
                }
                iVar3 = memcmp(pvVar1,_Buf1,uVar17);
                lVar12 = uVar14 - uVar5;
                if (iVar3 != 0) {
                  lVar12 = (longlong)iVar3;
                }
                if (lVar12 < 0) goto LAB_140411f00;
                uVar21 = uVar21 + 1;
                puVar10 = puVar10 + 10;
                _Buf1 = pvVar1;
                uVar5 = uVar14;
              } while (local_318 != uVar21);
              goto LAB_140411ef6;
            }
          }
        }
LAB_140411f6d:
        local_318 = uVar21 * 2 + 1;
      }
      uVar5 = ((local_318 >> 1) + uVar19 * 2) * uVar4 ^ (uVar19 * 2 - (uVar6 >> 1)) * uVar4;
      lVar13 = 0x3f;
      if (uVar5 != 0) {
        for (; uVar5 >> lVar13 == 0; lVar13 = lVar13 + -1) {
        }
      }
      bVar8 = (byte)lVar13 ^ 0x3f;
    }
    if (1 < uVar20) {
      lVar13 = uVar19 * 0x50;
      do {
        if (abStack_293[uVar20] < bVar8) goto LAB_1404122a9;
        uVar20 = uVar20 - 1;
        uVar21 = auStack_250[uVar20];
        uVar14 = uVar21 >> 1;
        uVar17 = uVar6 >> 1;
        uVar5 = uVar14 + uVar17;
        if ((param_4 < uVar5) || ((((uint)uVar21 | (uint)uVar6) & 1) != 0)) {
          lVar23 = (uVar19 - uVar5) * 0x50;
          puVar16 = (undefined8 *)(lVar23 + param_1);
          if ((uVar21 & 1) == 0) {
            lVar7 = 0x3f;
            if ((uVar14 | 1) != 0) {
              for (; (uVar14 | 1) >> lVar7 == 0; lVar7 = lVar7 + -1) {
              }
            }
            FUN_14041236f(puVar16,uVar14,param_3,param_4,((uint)lVar7 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar6 & 1) == 0) {
            lVar7 = 0x3f;
            if ((uVar17 | 1) != 0) {
              for (; (uVar17 | 1) >> lVar7 == 0; lVar7 = lVar7 + -1) {
              }
            }
            FUN_14041236f(puVar16 + uVar14 * 10,uVar17,param_3,param_4,
                          ((uint)lVar7 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar14 != 0) && (uVar17 != 0)) {
            uVar6 = uVar17;
            if (uVar14 < uVar17) {
              uVar6 = uVar14;
            }
            if (uVar6 <= param_4) {
              puVar11 = puVar16 + uVar14 * 10;
              puVar22 = puVar16;
              if (uVar17 < uVar14) {
                puVar22 = puVar11;
              }
              FUN_140469a10(param_3,puVar22,uVar6 * 0x50);
              puVar24 = param_3 + uVar6 * 10;
              puVar9 = param_3;
              if (uVar17 < uVar14) {
                puVar11 = (undefined8 *)(param_1 + -0x50 + lVar13);
                do {
                  uVar6 = puVar24[-8];
                  uVar21 = puVar22[-8];
                  uVar14 = uVar6;
                  if (uVar21 <= uVar6) {
                    uVar14 = uVar21;
                  }
                  iVar3 = memcmp((void *)puVar24[-9],(void *)puVar22[-9],uVar14);
                  lVar23 = uVar6 - uVar21;
                  if (iVar3 != 0) {
                    lVar23 = (longlong)iVar3;
                  }
                  puVar15 = puVar22;
                  if (-1 < lVar23) {
                    puVar15 = puVar24;
                  }
                  puVar15 = puVar15 + -10;
                  puVar18 = puVar11;
                  for (lVar7 = 10; lVar7 != 0; lVar7 = lVar7 + -1) {
                    *puVar18 = *puVar15;
                    puVar15 = puVar15 + 1;
                    puVar18 = puVar18 + 1;
                  }
                  puVar22 = (undefined8 *)
                            ((longlong)puVar22 + ((ulonglong)((uint)(-1 < lVar23) * 0x50) - 0x50));
                  puVar24 = (undefined8 *)
                            ((longlong)puVar24 +
                            ((ulonglong)(uint)((int)(lVar23 >> 0x3f) * -0x50) - 0x50));
                } while ((puVar22 != puVar16) && (puVar11 = puVar11 + -10, puVar24 != param_3));
              }
              else if (lVar23 + uVar14 * 0x50 != lVar13) {
                do {
                  uVar6 = puVar11[2];
                  uVar21 = puVar9[2];
                  uVar14 = uVar21;
                  if (uVar6 < uVar21) {
                    uVar14 = uVar6;
                  }
                  iVar3 = memcmp((void *)puVar11[1],(void *)puVar9[1],uVar14);
                  lVar23 = uVar6 - uVar21;
                  if (iVar3 != 0) {
                    lVar23 = (longlong)iVar3;
                  }
                  puVar16 = puVar11;
                  if (-1 < lVar23) {
                    puVar16 = puVar9;
                  }
                  puVar15 = puVar22;
                  for (lVar7 = 10; lVar7 != 0; lVar7 = lVar7 + -1) {
                    *puVar15 = *puVar16;
                    puVar16 = puVar16 + 1;
                    puVar15 = puVar15 + 1;
                  }
                  puVar9 = (undefined8 *)
                           ((ulonglong)((uint)(-1 < lVar23) * 0x50) + (longlong)puVar9);
                  puVar22 = puVar22 + 10;
                } while ((puVar9 != puVar24) &&
                        (puVar11 = (undefined8 *)
                                   ((longlong)puVar11 +
                                   (ulonglong)(uint)((int)(lVar23 >> 0x3f) * -0x50)),
                        puVar11 != (undefined8 *)(lVar13 + param_1)));
              }
              FUN_140469a10(puVar22,puVar9,(longlong)puVar24 - (longlong)puVar9);
            }
          }
          uVar6 = uVar5 * 2 + 1;
        }
        else {
          uVar6 = uVar5 * 2;
        }
      } while (1 < uVar20);
      uVar20 = 1;
    }
LAB_1404122a9:
    auStack_250[uVar20] = uVar6;
    abStack_293[uVar20 + 1] = bVar8;
    if (param_2 <= uVar19) {
      if ((uVar6 & 1) == 0) {
        lVar13 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar13 == 0; lVar13 = lVar13 + -1) {
          }
        }
        FUN_14041236f(param_1,param_2,param_3,param_4,((uint)lVar13 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar20 = uVar20 + 1;
    uVar19 = uVar19 + (local_318 >> 1);
    uVar6 = local_318;
  } while( true );
}


