// FUN_1400417e8 @ 1400417e8 size=1313

void FUN_1400417e8(longlong param_1,ulonglong param_2,ulonglong *param_3,ulonglong param_4,
                  char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  byte bVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  bool bVar20;
  ulonglong local_2e8;
  ulonglong local_2c0;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar4 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar8 = param_2 - (param_2 >> 1);
    local_2e8 = 0x40;
    if (uVar8 < 0x40) {
      local_2e8 = uVar8;
    }
  }
  else {
    uVar8 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    bVar9 = (char)uVar8 - (char)(uVar8 >> 1);
    local_2e8 = (param_2 >> (bVar9 & 0x3f)) + (1L << (bVar9 & 0x3f)) >> 1;
  }
  uVar17 = 0;
  uVar18 = 0;
  uVar8 = 1;
  do {
    local_2c0 = param_2 - uVar17;
    if (param_2 < uVar17 || local_2c0 == 0) {
      bVar9 = 0;
      local_2c0 = 1;
    }
    else {
      lVar10 = uVar17 * 0x10;
      puVar15 = (ulonglong *)(param_1 + lVar10);
      if (local_2c0 < local_2e8) {
LAB_1400418c0:
        if (param_5 != '\0') {
          if (0x1f < local_2c0) {
            local_2c0 = 0x20;
          }
          FUN_140041d09(puVar15,local_2c0,param_3,param_4,0,0);
          uVar5 = local_2c0 & 0xffffffff;
          goto LAB_140041a1d;
        }
        if (local_2e8 < local_2c0) {
          local_2c0 = local_2e8;
        }
        local_2c0 = local_2c0 * 2;
      }
      else {
        if (local_2c0 < 2) {
          uVar5 = local_2c0;
        }
        else {
          uVar6 = puVar15[2];
          if (uVar6 < *puVar15) {
            if (local_2c0 != 2) {
              puVar13 = (ulonglong *)(param_1 + 0x20 + lVar10);
              uVar5 = 2;
              uVar11 = uVar6;
              do {
                uVar14 = *puVar13;
                if (uVar11 <= uVar14) goto LAB_1400419c7;
                uVar5 = uVar5 + 1;
                puVar13 = puVar13 + 2;
                uVar11 = uVar14;
              } while (local_2c0 != uVar5);
              goto LAB_1400419c4;
            }
            uVar5 = 2;
            uVar6 = 1;
LAB_1400419ec:
            puVar13 = (ulonglong *)(uVar5 * 0x10 + lVar10 + param_1 + -0x10);
            do {
              uVar11 = *puVar15;
              uVar14 = puVar15[1];
              uVar1 = *(undefined4 *)((longlong)puVar13 + 4);
              uVar3 = puVar13[1];
              uVar2 = *(undefined4 *)((longlong)puVar13 + 0xc);
              *(int *)puVar15 = (int)*puVar13;
              *(undefined4 *)((longlong)puVar15 + 4) = uVar1;
              *(int *)(puVar15 + 1) = (int)uVar3;
              *(undefined4 *)((longlong)puVar15 + 0xc) = uVar2;
              *puVar13 = uVar11;
              *(int *)(puVar13 + 1) = (int)uVar14;
              puVar15 = puVar15 + 2;
              puVar13 = puVar13 + -2;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          else {
            uVar5 = 2;
            if (local_2c0 != 2) {
              puVar13 = (ulonglong *)(param_1 + 0x20 + lVar10);
              uVar5 = 2;
              uVar11 = uVar6;
              do {
                uVar14 = *puVar13;
                if (uVar14 < uVar11) goto LAB_1400419c7;
                uVar5 = uVar5 + 1;
                puVar13 = puVar13 + 2;
                uVar11 = uVar14;
              } while (local_2c0 != uVar5);
LAB_1400419c4:
              uVar5 = local_2c0;
LAB_1400419c7:
              if (uVar5 < local_2e8) goto LAB_1400418c0;
              if ((uVar6 < *puVar15) && (uVar6 = uVar5 >> 1, uVar6 != 0)) goto LAB_1400419ec;
            }
          }
        }
LAB_140041a1d:
        local_2c0 = uVar5 * 2 + 1;
      }
      uVar6 = ((local_2c0 >> 1) + uVar17 * 2) * uVar4 ^ (uVar17 * 2 - (uVar8 >> 1)) * uVar4;
      lVar10 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar10 == 0; lVar10 = lVar10 + -1) {
        }
      }
      bVar9 = (byte)lVar10 ^ 0x3f;
    }
    if (1 < uVar18) {
      do {
        if (abStack_293[uVar18] < bVar9) goto LAB_140041c93;
        uVar18 = uVar18 - 1;
        uVar5 = auStack_250[uVar18];
        uVar14 = uVar5 >> 1;
        uVar11 = uVar8 >> 1;
        uVar6 = uVar14 + uVar11;
        if ((param_4 < uVar6) || ((((uint)uVar5 | (uint)uVar8) & 1) != 0)) {
          puVar15 = (ulonglong *)((uVar17 - uVar6) * 0x10 + param_1);
          if ((uVar5 & 1) == 0) {
            lVar10 = 0x3f;
            if ((uVar14 | 1) != 0) {
              for (; (uVar14 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
              }
            }
            FUN_140041d09(puVar15,uVar14,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar8 & 1) == 0) {
            lVar10 = 0x3f;
            if ((uVar11 | 1) != 0) {
              for (; (uVar11 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
              }
            }
            FUN_140041d09(puVar15 + uVar14 * 2,uVar11,param_3,param_4,
                          ((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar14 != 0) && (uVar11 != 0)) {
            uVar8 = uVar11;
            if (uVar14 < uVar11) {
              uVar8 = uVar14;
            }
            if (uVar8 <= param_4) {
              puVar19 = puVar15 + uVar14 * 2;
              puVar13 = puVar15;
              if (uVar11 < uVar14) {
                puVar13 = puVar19;
              }
              FUN_140469a10(param_3,puVar13,uVar8 * 0x10);
              puVar12 = param_3 + uVar8 * 2;
              puVar13 = param_3;
              if (uVar11 < uVar14) {
                puVar7 = (undefined4 *)(uVar17 * 0x10 + param_1 + -0x10);
                puVar16 = puVar19;
                do {
                  bVar20 = puVar12[-2] < puVar16[-2];
                  puVar19 = puVar12;
                  if (bVar20) {
                    puVar19 = puVar16;
                  }
                  uVar1 = *(undefined4 *)((longlong)puVar19 + -0xc);
                  uVar8 = puVar19[-1];
                  uVar2 = *(undefined4 *)((longlong)puVar19 + -4);
                  *puVar7 = (int)puVar19[-2];
                  puVar7[1] = uVar1;
                  puVar7[2] = (int)uVar8;
                  puVar7[3] = uVar2;
                  puVar16 = puVar16 + (ulonglong)!bVar20 * 2 + -2;
                  puVar12 = puVar12 + (ulonglong)bVar20 * 2 + -2;
                } while ((puVar16 != puVar15) && (puVar7 = puVar7 + -4, puVar12 != param_3));
              }
              else {
                puVar16 = puVar15;
                do {
                  bVar20 = *puVar19 < *puVar13;
                  puVar15 = puVar13;
                  if (bVar20) {
                    puVar15 = puVar19;
                  }
                  uVar1 = *(undefined4 *)((longlong)puVar15 + 4);
                  uVar8 = puVar15[1];
                  uVar2 = *(undefined4 *)((longlong)puVar15 + 0xc);
                  *(int *)puVar16 = (int)*puVar15;
                  *(undefined4 *)((longlong)puVar16 + 4) = uVar1;
                  *(int *)(puVar16 + 1) = (int)uVar8;
                  *(undefined4 *)((longlong)puVar16 + 0xc) = uVar2;
                  puVar13 = puVar13 + (ulonglong)!bVar20 * 2;
                  puVar16 = puVar16 + 2;
                } while ((puVar13 != puVar12) &&
                        (puVar19 = puVar19 + (ulonglong)bVar20 * 2,
                        puVar19 != (ulonglong *)(param_1 + uVar17 * 0x10)));
              }
              FUN_140469a10(puVar16,puVar13,(longlong)puVar12 - (longlong)puVar13);
            }
          }
          uVar8 = uVar6 * 2 + 1;
        }
        else {
          uVar8 = uVar6 * 2;
        }
      } while (1 < uVar18);
      uVar18 = 1;
    }
LAB_140041c93:
    auStack_250[uVar18] = uVar8;
    abStack_293[uVar18 + 1] = bVar9;
    if (param_2 <= uVar17) {
      if ((uVar8 & 1) == 0) {
        lVar10 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar10 == 0; lVar10 = lVar10 + -1) {
          }
        }
        FUN_140041d09(param_1,param_2,param_3,param_4,((uint)lVar10 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar18 = uVar18 + 1;
    uVar17 = uVar17 + (local_2c0 >> 1);
    uVar8 = local_2c0;
  } while( true );
}


