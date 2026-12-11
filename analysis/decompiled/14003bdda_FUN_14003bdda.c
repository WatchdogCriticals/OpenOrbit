// FUN_14003bdda @ 14003bdda size=1474

void FUN_14003bdda(uint *param_1,ulonglong param_2,uint *param_3,ulonglong param_4,int param_5,
                  longlong param_6)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  bool bVar18;
  longlong local_68;
  uint local_60 [4];
  longlong local_50 [2];
  
  if (0x20 < param_2) {
    local_68 = param_6;
    do {
      uVar12 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_14003b8dd(param_1,uVar12,param_3,param_4,1);
          return;
        }
        puVar4 = param_1 + (uVar12 >> 3) * 4;
        if (uVar12 < 0x40) {
          uVar5 = *param_1 >> 0x18;
          uVar9 = *puVar4 >> 0x18;
          uVar14 = param_1[(uVar12 >> 3) * 7] >> 0x18;
          if (uVar9 < uVar14 != uVar5 < uVar9) {
            puVar4 = param_1 + (uVar12 >> 3) * 7;
          }
          if (uVar5 < uVar14 != uVar5 < uVar9) {
            puVar4 = param_1;
          }
        }
        else {
          puVar4 = (uint *)FUN_14003c39c(param_1,puVar4);
        }
        param_5 = param_5 + -1;
        uVar6 = (longlong)puVar4 - (longlong)param_1;
        local_60[0] = *puVar4;
        if ((local_68 != 0) && (local_60[0] >> 0x18 <= (uint)*(byte *)(local_68 + 3))) break;
        if (param_4 < uVar12) goto LAB_14003c383;
        puVar4 = param_3 + uVar12;
        param_2 = 0;
        puVar8 = param_1;
        uVar7 = uVar6 >> 2;
        uVar5 = local_60[0];
        while( true ) {
          lVar11 = 0;
          if (2 < uVar7) {
            lVar11 = uVar7 - 3;
          }
          if (puVar8 < param_1 + lVar11) {
            uVar9 = uVar5 >> 0x18;
            do {
              bVar18 = *puVar8 >> 0x18 < uVar9;
              uVar10 = (ulonglong)bVar18;
              puVar13 = puVar4 + -1;
              if (bVar18) {
                puVar13 = param_3;
              }
              puVar13[param_2] = *puVar8;
              bVar18 = puVar8[1] >> 0x18 < uVar9;
              puVar13 = puVar4 + -2;
              if (bVar18) {
                puVar13 = param_3;
              }
              puVar13[param_2 + uVar10] = puVar8[1];
              lVar17 = param_2 + uVar10 + (ulonglong)bVar18;
              bVar18 = puVar8[2] >> 0x18 < uVar9;
              puVar13 = puVar4 + -3;
              if (bVar18) {
                puVar13 = param_3;
              }
              uVar10 = (ulonglong)bVar18;
              puVar13[lVar17] = puVar8[2];
              puVar4 = puVar4 + -4;
              bVar18 = puVar8[3] >> 0x18 < uVar9;
              puVar13 = puVar4;
              if (bVar18) {
                puVar13 = param_3;
              }
              puVar13[lVar17 + uVar10] = puVar8[3];
              param_2 = lVar17 + uVar10 + (ulonglong)bVar18;
              puVar8 = puVar8 + 4;
            } while (puVar8 < param_1 + lVar11);
          }
          if (puVar8 < param_1 + uVar7) {
            uVar5 = *(uint *)((longlong)param_1 + uVar6);
            do {
              puVar4 = puVar4 + -1;
              bVar18 = *puVar8 >> 0x18 < uVar5 >> 0x18;
              puVar13 = puVar4;
              if (bVar18) {
                puVar13 = param_3;
              }
              puVar13[param_2] = *puVar8;
              param_2 = param_2 + bVar18;
              puVar8 = puVar8 + 1;
            } while (puVar8 < param_1 + uVar7);
          }
          if (uVar7 == uVar12) break;
          puVar4[param_2 - 1] = *puVar8;
          puVar4 = puVar4 + -1;
          puVar8 = puVar8 + 1;
          uVar7 = uVar12;
        }
        FUN_140469a10(param_1,param_3,param_2 * 4);
        if (uVar12 - param_2 != 0) {
          puVar4 = param_1 + param_2;
          uVar7 = uVar12;
          do {
            *puVar4 = param_3[uVar7 - 1];
            puVar4 = puVar4 + 1;
            uVar7 = uVar7 - 1;
          } while (param_2 != uVar7);
        }
        if (param_2 == 0) break;
        if (uVar12 < param_2) {
          FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
          goto LAB_14003c383;
        }
        FUN_14003bdda(param_1 + param_2,uVar12 - param_2,param_3,param_4,param_5,local_60);
        uVar12 = param_2;
        if (param_2 < 0x21) goto LAB_14003bdfe;
      }
      if (param_4 < uVar12) goto LAB_14003c383;
      puVar4 = param_3 + uVar12;
      uVar10 = 0;
      puVar8 = param_1;
      uVar7 = uVar6 >> 2;
      while( true ) {
        lVar11 = 0;
        if (2 < uVar7) {
          lVar11 = uVar7 - 3;
        }
        if (puVar8 < param_1 + lVar11) {
          bVar1 = *(byte *)((longlong)param_1 + uVar6 + 3);
          do {
            uVar5 = (uint)bVar1;
            bVar18 = uVar5 < *puVar8 >> 0x18;
            puVar13 = puVar4 + -1;
            if (!bVar18) {
              puVar13 = param_3;
            }
            puVar13[uVar10] = *puVar8;
            lVar17 = (uVar10 + 1) - (ulonglong)bVar18;
            bVar18 = uVar5 < puVar8[1] >> 0x18;
            puVar13 = puVar4 + -2;
            if (!bVar18) {
              puVar13 = param_3;
            }
            puVar13[lVar17] = puVar8[1];
            lVar17 = (lVar17 + 1) - (ulonglong)bVar18;
            uVar5 = (uint)bVar1;
            bVar18 = uVar5 < puVar8[2] >> 0x18;
            puVar13 = puVar4 + -3;
            if (!bVar18) {
              puVar13 = param_3;
            }
            puVar13[lVar17] = puVar8[2];
            lVar17 = (lVar17 + 1) - (ulonglong)bVar18;
            puVar4 = puVar4 + -4;
            bVar18 = uVar5 < puVar8[3] >> 0x18;
            puVar13 = puVar4;
            if (!bVar18) {
              puVar13 = param_3;
            }
            puVar13[lVar17] = puVar8[3];
            uVar10 = (lVar17 + 1) - (ulonglong)bVar18;
            puVar8 = puVar8 + 4;
          } while (puVar8 < param_1 + lVar11);
        }
        if (puVar8 < param_1 + uVar7) {
          bVar1 = *(byte *)((longlong)param_1 + uVar6 + 3);
          do {
            puVar4 = puVar4 + -1;
            bVar18 = (uint)bVar1 < *puVar8 >> 0x18;
            puVar13 = puVar4;
            if (!bVar18) {
              puVar13 = param_3;
            }
            puVar13[uVar10] = *puVar8;
            uVar10 = (uVar10 + 1) - (ulonglong)bVar18;
            puVar8 = puVar8 + 1;
          } while (puVar8 < param_1 + uVar7);
        }
        if (uVar7 == uVar12) break;
        puVar4 = puVar4 + -1;
        param_3[uVar10] = *puVar8;
        uVar10 = uVar10 + 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar12;
      }
      FUN_140469a10(param_1,param_3);
      param_2 = uVar12 - uVar10;
      if (param_2 == 0) {
        return;
      }
      puVar4 = param_1 + uVar10;
      uVar6 = uVar12;
      do {
        *puVar4 = param_3[uVar6 - 1];
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar10 != uVar6);
      if (uVar12 < uVar10) {
        FUN_14046c060(uVar10,uVar12,uVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      param_1 = param_1 + uVar10;
      local_68 = 0;
    } while (0x20 < param_2);
  }
LAB_14003bdfe:
  if (1 < param_2) {
    if (param_4 < param_2 + 0x10) {
LAB_14003c383:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar12 = param_2 >> 1;
    if (param_2 < 0x10) {
      if (param_2 < 8) {
        *param_3 = *param_1;
        param_3[uVar12] = param_1[uVar12];
        uVar6 = 1;
      }
      else {
        FUN_14003c497(param_1,param_3);
        FUN_14003c497(param_1 + uVar12);
        uVar6 = 4;
      }
    }
    else {
      FUN_14003c458(param_1,param_3,param_3 + param_2);
      FUN_14003c458(param_1 + uVar12);
      uVar6 = 8;
    }
    local_50[0] = 0;
    local_50[1] = uVar12;
    bVar18 = false;
    lVar11 = 0;
    do {
      lVar11 = local_50[lVar11];
      uVar7 = param_2 - uVar12;
      if (lVar11 == 0) {
        uVar7 = uVar12;
      }
      if (uVar6 < uVar7) {
        puVar4 = param_3 + lVar11;
        uVar10 = (ulonglong)(uint)((int)uVar6 * 4);
        uVar15 = uVar6;
        do {
          uVar5 = param_1[lVar11 + uVar15];
          puVar4[uVar15] = uVar5;
          uVar9 = puVar4[uVar15 - 1];
          if (uVar5 >> 0x18 < uVar9 >> 0x18) {
            uVar16 = uVar10;
            do {
              *(uint *)((longlong)puVar4 + uVar16) = uVar9;
              if (uVar16 == 4) {
                puVar8 = puVar4;
                goto LAB_14003c322;
              }
              uVar9 = *(uint *)((longlong)puVar4 + (uVar16 - 8));
              uVar16 = uVar16 - 4;
            } while (uVar5 >> 0x18 < uVar9 >> 0x18);
            puVar8 = (uint *)(uVar16 + (longlong)puVar4);
LAB_14003c322:
            *puVar8 = uVar5;
          }
          uVar15 = uVar15 + 1;
          uVar10 = uVar10 + 4;
        } while (uVar15 != uVar7);
      }
      lVar11 = 1;
      bVar3 = !bVar18;
      bVar18 = true;
    } while (bVar3);
    FUN_14003c55e(param_3,param_2,param_1);
  }
  return;
}


