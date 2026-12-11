// FUN_14003b8dd @ 14003b8dd size=1277

void FUN_14003b8dd(longlong param_1,ulonglong param_2,uint *param_3,ulonglong param_4,char param_5)

{
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  longlong lVar9;
  uint *puVar10;
  uint *puVar11;
  ulonglong uVar12;
  uint *puVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  bool bVar21;
  ulonglong local_2f0;
  ulonglong local_2c8;
  byte abStack_293 [67];
  ulonglong auStack_250 [66];
  
  uVar2 = (param_2 + 0x3fffffffffffffff) / param_2;
  if (param_2 < 0x1001) {
    uVar6 = param_2 - (param_2 >> 1);
    local_2f0 = 0x40;
    if (uVar6 < 0x40) {
      local_2f0 = uVar6;
    }
  }
  else {
    uVar6 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    bVar8 = (char)uVar6 - (char)(uVar6 >> 1);
    local_2f0 = (param_2 >> (bVar8 & 0x3f)) + (1L << (bVar8 & 0x3f)) >> 1;
  }
  uVar14 = 0;
  uVar19 = 0;
  uVar6 = 1;
  do {
    puVar1 = (uint *)(param_1 + uVar14 * 4);
    local_2c8 = param_2 - uVar14;
    if (param_2 < uVar14 || local_2c8 == 0) {
      bVar8 = 0;
      local_2c8 = 1;
    }
    else {
      if (local_2c8 < local_2f0) {
LAB_14003b9a1:
        if (param_5 != '\0') {
          if (0x1f < local_2c8) {
            local_2c8 = 0x20;
          }
          FUN_14003bdda(puVar1,local_2c8,param_3,param_4,0,0);
          uVar3 = local_2c8 & 0xffffffff;
          goto LAB_14003bae1;
        }
        if (local_2f0 < local_2c8) {
          local_2c8 = local_2f0;
        }
        local_2c8 = local_2c8 * 2;
      }
      else {
        if (local_2c8 < 2) {
          uVar3 = local_2c8;
        }
        else {
          uVar5 = puVar1[1];
          uVar3 = 2;
          if (uVar5 >> 0x18 < *puVar1 >> 0x18) {
            uVar16 = uVar5;
            if (local_2c8 != 2) {
              do {
                puVar17 = puVar1 + uVar3;
                if (uVar16 >> 0x18 <= *puVar17 >> 0x18) goto LAB_14003ba8e;
                uVar3 = uVar3 + 1;
                uVar16 = *puVar17;
              } while (local_2c8 != uVar3);
              goto LAB_14003ba8b;
            }
            uVar7 = 1;
LAB_14003baa8:
            lVar9 = uVar3 * 4 + uVar14 * 4 + param_1 + -4;
            lVar18 = 0;
            puVar17 = puVar1;
            do {
              uVar5 = *puVar17;
              *puVar17 = *(uint *)(lVar9 + lVar18 * 4);
              *(uint *)(lVar9 + lVar18 * 4) = uVar5;
              lVar18 = lVar18 + -1;
              puVar17 = puVar17 + 1;
            } while (-lVar18 != uVar7);
          }
          else {
            uVar16 = uVar5;
            if (local_2c8 != 2) {
              do {
                puVar17 = puVar1 + uVar3;
                if (*puVar17 >> 0x18 < uVar16 >> 0x18) goto LAB_14003ba8e;
                uVar3 = uVar3 + 1;
                uVar16 = *puVar17;
              } while (local_2c8 != uVar3);
LAB_14003ba8b:
              uVar3 = local_2c8;
LAB_14003ba8e:
              if (uVar3 < local_2f0) goto LAB_14003b9a1;
              if ((uVar5 >> 0x18 < *puVar1 >> 0x18) && (uVar7 = uVar3 >> 1, uVar7 != 0))
              goto LAB_14003baa8;
            }
          }
        }
LAB_14003bae1:
        local_2c8 = uVar3 * 2 + 1;
      }
      uVar3 = ((local_2c8 >> 1) + uVar14 * 2) * uVar2 ^ (uVar14 * 2 - (uVar6 >> 1)) * uVar2;
      lVar9 = 0x3f;
      if (uVar3 != 0) {
        for (; uVar3 >> lVar9 == 0; lVar9 = lVar9 + -1) {
        }
      }
      bVar8 = (byte)lVar9 ^ 0x3f;
    }
    if (1 < uVar19) {
      do {
        if (abStack_293[uVar19] < bVar8) goto LAB_14003bd61;
        uVar19 = uVar19 - 1;
        uVar7 = auStack_250[uVar19];
        uVar20 = uVar7 >> 1;
        uVar12 = uVar6 >> 1;
        uVar3 = uVar20 + uVar12;
        if ((param_4 < uVar3) || ((((uint)uVar7 | (uint)uVar6) & 1) != 0)) {
          puVar17 = (uint *)(param_1 + (uVar14 - uVar3) * 4);
          if ((uVar7 & 1) == 0) {
            lVar9 = 0x3f;
            if ((uVar20 | 1) != 0) {
              for (; (uVar20 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
              }
            }
            FUN_14003bdda(puVar17,uVar20,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0);
          }
          if ((uVar6 & 1) == 0) {
            lVar9 = 0x3f;
            if ((uVar12 | 1) != 0) {
              for (; (uVar12 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
              }
            }
            FUN_14003bdda(puVar17 + uVar20,uVar12,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0)
            ;
          }
          if ((uVar20 != 0) && (uVar12 != 0)) {
            uVar6 = uVar12;
            if (uVar20 < uVar12) {
              uVar6 = uVar20;
            }
            if (uVar6 <= param_4) {
              puVar15 = puVar17 + uVar20;
              puVar10 = puVar17;
              if (uVar12 < uVar20) {
                puVar10 = puVar15;
              }
              FUN_140469a10(param_3,puVar10,uVar6 * 4);
              puVar10 = param_3 + uVar6;
              puVar11 = param_3;
              if (uVar12 < uVar20) {
                puVar4 = (uint *)(param_1 + -4 + uVar14 * 4);
                puVar13 = puVar15;
                do {
                  bVar21 = puVar10[-1] >> 0x18 < puVar13[-1] >> 0x18;
                  uVar5 = puVar10[-1];
                  if (bVar21) {
                    uVar5 = puVar13[-1];
                  }
                  *puVar4 = uVar5;
                  puVar13 = puVar13 + ((ulonglong)!bVar21 - 1);
                  puVar10 = puVar10 + ((ulonglong)bVar21 - 1);
                } while ((puVar13 != puVar17) && (puVar4 = puVar4 + -1, puVar10 != param_3));
              }
              else {
                puVar13 = puVar17;
                do {
                  bVar21 = *puVar15 >> 0x18 < *puVar11 >> 0x18;
                  uVar5 = *puVar11;
                  if (bVar21) {
                    uVar5 = *puVar15;
                  }
                  *puVar13 = uVar5;
                  puVar11 = puVar11 + !bVar21;
                  puVar13 = puVar13 + 1;
                } while ((puVar11 != puVar10) && (puVar15 = puVar15 + bVar21, puVar15 != puVar1));
              }
              FUN_140469a10(puVar13,puVar11,(longlong)puVar10 - (longlong)puVar11);
            }
          }
          uVar6 = uVar3 * 2 + 1;
        }
        else {
          uVar6 = uVar3 * 2;
        }
      } while (1 < uVar19);
      uVar19 = 1;
    }
LAB_14003bd61:
    auStack_250[uVar19] = uVar6;
    abStack_293[uVar19 + 1] = bVar8;
    if (param_2 <= uVar14) {
      if ((uVar6 & 1) == 0) {
        lVar9 = 0x3f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> lVar9 == 0; lVar9 = lVar9 + -1) {
          }
        }
        FUN_14003bdda(param_1,param_2,param_3,param_4,((uint)lVar9 ^ 0x3f) * 2 ^ 0x7e,0);
      }
      return;
    }
    uVar19 = uVar19 + 1;
    uVar14 = uVar14 + (local_2c8 >> 1);
    uVar6 = local_2c8;
  } while( true );
}


