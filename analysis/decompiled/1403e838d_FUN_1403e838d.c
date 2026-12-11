// FUN_1403e838d @ 1403e838d size=1708

void FUN_1403e838d(longlong param_1,ulonglong param_2,undefined4 *param_3,ulonglong param_4,
                  char param_5)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 *puVar12;
  byte bVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong *puVar21;
  longlong lVar22;
  undefined4 *puVar23;
  ulonglong uVar24;
  void *_Buf1;
  ulonglong uVar25;
  ulonglong local_308;
  ulonglong local_2c8;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar8 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar10 = param_2 - (param_2 >> 1);
    local_308 = 0x40;
    if (uVar10 < 0x40) {
      local_308 = uVar10;
    }
  }
  else {
    uVar10 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    bVar13 = (char)uVar10 - (char)(uVar10 >> 1);
    local_308 = (param_2 >> (bVar13 & 0x3f)) + (1L << (bVar13 & 0x3f)) >> 1;
  }
  uVar25 = 0;
  uVar20 = 0;
  uVar10 = 1;
  do {
    local_2c8 = param_2 - uVar25;
    if (param_2 < uVar25 || local_2c8 == 0) {
      bVar13 = 0;
      local_2c8 = 1;
    }
    else {
      lVar22 = param_1 + uVar25 * 0x18;
      if (local_2c8 < local_308) {
LAB_1403e8462:
        if (param_5 == '\0') {
          if (local_308 < local_2c8) {
            local_2c8 = local_308;
          }
          local_2c8 = local_2c8 * 2;
        }
        else {
          if (0x1f < local_2c8) {
            local_2c8 = 0x20;
          }
          FUN_1403e8a39(lVar22,local_2c8,param_3,param_4,0,0);
          local_2c8 = (local_2c8 & 0xffffffff) * 2 + 1;
        }
      }
      else {
        if (local_2c8 < 2) {
          uVar17 = local_2c8;
        }
        else {
          _Buf1 = *(void **)(lVar22 + 0x20);
          uVar9 = *(ulonglong *)(lVar22 + 0x28);
          uVar17 = *(ulonglong *)(lVar22 + 0x10);
          uVar14 = uVar17;
          if (uVar9 < uVar17) {
            uVar14 = uVar9;
          }
          iVar7 = memcmp(_Buf1,*(void **)(lVar22 + 8),uVar14);
          lVar11 = uVar9 - uVar17;
          if (iVar7 != 0) {
            lVar11 = (longlong)iVar7;
          }
          if (lVar11 < 0) {
            if (local_2c8 != 2) {
              puVar21 = (ulonglong *)(param_1 + 0x40 + uVar25 * 0x18);
              uVar17 = 2;
              do {
                pvVar1 = (void *)puVar21[-1];
                uVar14 = *puVar21;
                uVar24 = uVar9;
                if (uVar14 < uVar9) {
                  uVar24 = uVar14;
                }
                iVar7 = memcmp(pvVar1,_Buf1,uVar24);
                lVar19 = uVar14 - uVar9;
                if (iVar7 != 0) {
                  lVar19 = (longlong)iVar7;
                }
                if (-1 < lVar19) goto LAB_1403e85f8;
                uVar17 = uVar17 + 1;
                puVar21 = puVar21 + 3;
                uVar9 = uVar14;
                _Buf1 = pvVar1;
              } while (local_2c8 != uVar17);
              goto LAB_1403e85f5;
            }
            uVar17 = 2;
            uVar9 = 1;
LAB_1403e862a:
            lVar11 = uVar17 * 0x18 + uVar25 * 0x18 + param_1 + -0x18;
            uVar14 = 0;
            do {
              lVar19 = 0;
              do {
                uVar2 = *(undefined8 *)(lVar22 + lVar19 * 8);
                *(undefined8 *)(lVar22 + lVar19 * 8) = *(undefined8 *)(lVar11 + lVar19 * 8);
                *(undefined8 *)(lVar11 + lVar19 * 8) = uVar2;
                lVar19 = lVar19 + 1;
              } while (lVar19 != 3);
              uVar14 = uVar14 + 1;
              lVar11 = lVar11 + -0x18;
              lVar22 = lVar22 + 0x18;
            } while (uVar14 != uVar9);
          }
          else {
            uVar17 = 2;
            if (local_2c8 != 2) {
              puVar21 = (ulonglong *)(param_1 + 0x40 + uVar25 * 0x18);
              do {
                pvVar1 = (void *)puVar21[-1];
                uVar14 = *puVar21;
                uVar24 = uVar9;
                if (uVar14 < uVar9) {
                  uVar24 = uVar14;
                }
                iVar7 = memcmp(pvVar1,_Buf1,uVar24);
                lVar19 = uVar14 - uVar9;
                if (iVar7 != 0) {
                  lVar19 = (longlong)iVar7;
                }
                if (lVar19 < 0) goto LAB_1403e85f8;
                uVar17 = uVar17 + 1;
                puVar21 = puVar21 + 3;
                uVar9 = uVar14;
                _Buf1 = pvVar1;
              } while (local_2c8 != uVar17);
LAB_1403e85f5:
              uVar17 = local_2c8;
LAB_1403e85f8:
              if (uVar17 < local_308) goto LAB_1403e8462;
              if ((lVar11 < 0) && (uVar9 = uVar17 >> 1, uVar9 != 0)) goto LAB_1403e862a;
            }
          }
        }
        local_2c8 = uVar17 * 2 + 1;
      }
      uVar9 = ((local_2c8 >> 1) + uVar25 * 2) * uVar8 ^ (uVar25 * 2 - (uVar10 >> 1)) * uVar8;
      lVar22 = 0x3f;
      if (uVar9 != 0) {
        for (; uVar9 >> lVar22 == 0; lVar22 = lVar22 + -1) {
        }
      }
      bVar13 = (byte)lVar22 ^ 0x3f;
    }
    if (1 < uVar20) {
      lVar22 = uVar25 * 0x18;
      do {
        if (abStack_293[uVar20] < bVar13) goto LAB_1403e89bd;
        uVar20 = uVar20 - 1;
        uVar17 = auStack_250[uVar20];
        uVar14 = uVar17 >> 1;
        uVar24 = uVar10 >> 1;
        uVar9 = uVar14 + uVar24;
        if ((param_4 < uVar9) || ((((uint)uVar17 | (uint)uVar10) & 1) != 0)) {
          lVar11 = (uVar25 - uVar9) * 0x18;
          puVar12 = (undefined4 *)(lVar11 + param_1);
          if ((uVar17 & 1) == 0) {
            lVar19 = 0x3f;
            if ((uVar14 | 1) != 0) {
              for (; (uVar14 | 1) >> lVar19 == 0; lVar19 = lVar19 + -1) {
              }
            }
            FUN_1403e8a39(puVar12,uVar14,param_3,param_4,((uint)lVar19 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar10 & 1) == 0) {
            lVar19 = 0x3f;
            if ((uVar24 | 1) != 0) {
              for (; (uVar24 | 1) >> lVar19 == 0; lVar19 = lVar19 + -1) {
              }
            }
            FUN_1403e8a39(puVar12 + uVar14 * 6,uVar24,param_3,param_4,
                          ((uint)lVar19 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar14 != 0) && (uVar24 != 0)) {
            uVar10 = uVar24;
            if (uVar14 < uVar24) {
              uVar10 = uVar14;
            }
            if (uVar10 <= param_4) {
              puVar18 = puVar12 + uVar14 * 6;
              puVar23 = puVar12;
              if (uVar24 < uVar14) {
                puVar23 = puVar18;
              }
              FUN_140469a10(param_3,puVar23,uVar10 * 0x18);
              puVar16 = param_3 + uVar10 * 6;
              puVar15 = param_3;
              if (uVar24 < uVar14) {
                puVar18 = (undefined4 *)(param_1 + -0x18 + lVar22);
                do {
                  uVar10 = *(ulonglong *)(puVar16 + -2);
                  uVar17 = *(ulonglong *)(puVar23 + -2);
                  uVar14 = uVar10;
                  if (uVar17 <= uVar10) {
                    uVar14 = uVar17;
                  }
                  iVar7 = memcmp(*(void **)(puVar16 + -4),*(void **)(puVar23 + -4),uVar14);
                  lVar11 = uVar10 - uVar17;
                  if (iVar7 != 0) {
                    lVar11 = (longlong)iVar7;
                  }
                  puVar3 = puVar23;
                  if (-1 < lVar11) {
                    puVar3 = puVar16;
                  }
                  uVar4 = puVar3[-5];
                  uVar5 = puVar3[-4];
                  uVar6 = puVar3[-3];
                  *puVar18 = puVar3[-6];
                  puVar18[1] = uVar4;
                  puVar18[2] = uVar5;
                  puVar18[3] = uVar6;
                  *(undefined8 *)(puVar18 + 4) = *(undefined8 *)(puVar3 + -2);
                  puVar23 = puVar23 + (ulonglong)(-1 < lVar11) * 6 + -6;
                  puVar16 = puVar16 + (lVar11 >> 0x3f) * -6 + -6;
                } while ((puVar23 != puVar12) && (puVar18 = puVar18 + -6, puVar16 != param_3));
              }
              else if (lVar11 + uVar14 * 0x18 != lVar22) {
                do {
                  uVar10 = *(ulonglong *)(puVar18 + 4);
                  uVar17 = *(ulonglong *)(puVar15 + 4);
                  uVar14 = uVar17;
                  if (uVar10 < uVar17) {
                    uVar14 = uVar10;
                  }
                  iVar7 = memcmp(*(void **)(puVar18 + 2),*(void **)(puVar15 + 2),uVar14);
                  lVar11 = uVar10 - uVar17;
                  if (iVar7 != 0) {
                    lVar11 = (longlong)iVar7;
                  }
                  puVar12 = puVar18;
                  if (-1 < lVar11) {
                    puVar12 = puVar15;
                  }
                  uVar4 = puVar12[1];
                  uVar5 = puVar12[2];
                  uVar6 = puVar12[3];
                  *puVar23 = *puVar12;
                  puVar23[1] = uVar4;
                  puVar23[2] = uVar5;
                  puVar23[3] = uVar6;
                  *(undefined8 *)(puVar23 + 4) = *(undefined8 *)(puVar12 + 4);
                  puVar15 = puVar15 + (ulonglong)(-1 < lVar11) * 6;
                  puVar23 = puVar23 + 6;
                } while ((puVar15 != puVar16) &&
                        (puVar18 = puVar18 + (lVar11 >> 0x3f) * -6,
                        puVar18 != (undefined4 *)(lVar22 + param_1)));
              }
              FUN_140469a10(puVar23,puVar15,(longlong)puVar16 - (longlong)puVar15);
            }
          }
          uVar10 = uVar9 * 2 + 1;
        }
        else {
          uVar10 = uVar9 * 2;
        }
      } while (1 < uVar20);
      uVar20 = 1;
    }
LAB_1403e89bd:
    auStack_250[uVar20] = uVar10;
    abStack_293[uVar20 + 1] = bVar13;
    if (param_2 <= uVar25) {
      if ((uVar10 & 1) == 0) {
        lVar22 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar22 == 0; lVar22 = lVar22 + -1) {
          }
        }
        FUN_1403e8a39(param_1,param_2,param_3,param_4,((uint)lVar22 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar20 = uVar20 + 1;
    uVar25 = uVar25 + (local_2c8 >> 1);
    uVar10 = local_2c8;
  } while( true );
}


