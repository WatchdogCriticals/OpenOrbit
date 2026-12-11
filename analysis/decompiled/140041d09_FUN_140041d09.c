// FUN_140041d09 @ 140041d09 size=1544

void FUN_140041d09(ulonglong *param_1,ulonglong param_2,ulonglong *param_3,ulonglong param_4,
                  int param_5,ulonglong *param_6)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  bool bVar22;
  ulonglong *local_78;
  ulonglong local_60;
  undefined4 local_58;
  longlong local_50 [2];
  
  if (0x20 < param_2) {
    local_78 = param_6;
    do {
      uVar19 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_1400417e8(param_1,uVar19,param_3,param_4,1);
          return;
        }
        puVar12 = param_1 + (uVar19 >> 3) * 8;
        if (uVar19 < 0x40) {
          uVar11 = *param_1;
          uVar14 = *puVar12;
          uVar16 = param_1[(uVar19 >> 3) * 0xe];
          if (uVar14 < uVar16 != uVar11 < uVar14) {
            puVar12 = param_1 + (uVar19 >> 3) * 0xe;
          }
          if (uVar11 < uVar16 != uVar11 < uVar14) {
            puVar12 = param_1;
          }
        }
        else {
          puVar12 = (ulonglong *)FUN_140042311(param_1,puVar12);
        }
        param_5 = param_5 + -1;
        uVar11 = (longlong)puVar12 - (longlong)param_1;
        local_60 = *puVar12;
        local_58 = (undefined4)puVar12[1];
        if ((local_78 != (ulonglong *)0x0) && (local_60 <= *local_78)) break;
        if (param_4 < uVar19) goto LAB_1400422f8;
        puVar12 = param_3 + uVar19 * 2;
        param_2 = 0;
        puVar13 = param_1;
        uVar14 = uVar11 >> 4;
        while( true ) {
          lVar15 = 0;
          if (2 < uVar14) {
            lVar15 = uVar14 - 3;
          }
          if (puVar13 < param_1 + lVar15 * 2) {
            uVar16 = *(ulonglong *)((longlong)param_1 + uVar11);
            do {
              uVar20 = (ulonglong)(*puVar13 < uVar16);
              puVar17 = puVar12 + -2;
              if (*puVar13 < uVar16) {
                puVar17 = param_3;
              }
              uVar4 = puVar13[1];
              puVar17[param_2 * 2] = *puVar13;
              (puVar17 + param_2 * 2)[1] = uVar4;
              uVar4 = puVar13[2];
              puVar17 = puVar12 + -4;
              if (uVar4 < uVar16) {
                puVar17 = param_3;
              }
              uVar10 = puVar13[3];
              puVar17[(param_2 + uVar20) * 2] = puVar13[2];
              (puVar17 + (param_2 + uVar20) * 2)[1] = uVar10;
              lVar21 = param_2 + uVar20 + (ulonglong)(uVar4 < uVar16);
              uVar20 = (ulonglong)(puVar13[4] < uVar16);
              puVar17 = puVar12 + -6;
              if (puVar13[4] < uVar16) {
                puVar17 = param_3;
              }
              uVar4 = puVar13[5];
              puVar17[lVar21 * 2] = puVar13[4];
              (puVar17 + lVar21 * 2)[1] = uVar4;
              puVar12 = puVar12 + -8;
              uVar4 = puVar13[6];
              puVar17 = puVar12;
              if (uVar4 < uVar16) {
                puVar17 = param_3;
              }
              uVar6 = *(undefined4 *)((longlong)puVar13 + 0x34);
              uVar10 = puVar13[7];
              uVar7 = *(undefined4 *)((longlong)puVar13 + 0x3c);
              puVar17 = puVar17 + (lVar21 + uVar20) * 2;
              *(int *)puVar17 = (int)puVar13[6];
              *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
              *(int *)(puVar17 + 1) = (int)uVar10;
              *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
              param_2 = lVar21 + uVar20 + (ulonglong)(uVar4 < uVar16);
              puVar13 = puVar13 + 8;
            } while (puVar13 < param_1 + lVar15 * 2);
          }
          for (; puVar13 < param_1 + uVar14 * 2; puVar13 = puVar13 + 2) {
            puVar12 = puVar12 + -2;
            bVar22 = *puVar13 < *(ulonglong *)((longlong)param_1 + uVar11);
            puVar17 = puVar12;
            if (bVar22) {
              puVar17 = param_3;
            }
            uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
            uVar16 = puVar13[1];
            uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
            puVar17 = puVar17 + param_2 * 2;
            *(int *)puVar17 = (int)*puVar13;
            *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
            *(int *)(puVar17 + 1) = (int)uVar16;
            *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
            param_2 = param_2 + bVar22;
          }
          if (uVar14 == uVar19) break;
          uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
          uVar14 = puVar13[1];
          uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
          puVar17 = puVar12 + param_2 * 2 + -2;
          *(int *)puVar17 = (int)*puVar13;
          *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
          *(int *)(puVar17 + 1) = (int)uVar14;
          *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
          puVar12 = puVar12 + -2;
          puVar13 = puVar13 + 2;
          uVar14 = uVar19;
        }
        FUN_140469a10(param_1,param_3,param_2 * 0x10);
        lVar15 = uVar19 - param_2;
        if (lVar15 != 0) {
          puVar12 = param_1 + param_2 * 2;
          puVar13 = param_3 + uVar19 * 2 + -2;
          lVar21 = lVar15;
          do {
            uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
            uVar14 = puVar13[1];
            uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
            *(int *)puVar12 = (int)*puVar13;
            *(undefined4 *)((longlong)puVar12 + 4) = uVar6;
            *(int *)(puVar12 + 1) = (int)uVar14;
            *(undefined4 *)((longlong)puVar12 + 0xc) = uVar7;
            puVar12 = puVar12 + 2;
            puVar13 = puVar13 + -2;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
        }
        if (param_2 == 0) break;
        if (uVar19 < param_2) {
          FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
          goto LAB_1400422f8;
        }
        FUN_140041d09(param_1 + param_2 * 2,lVar15,param_3,param_4,param_5,&local_60);
        uVar19 = param_2;
        if (param_2 < 0x21) goto LAB_140041d2b;
      }
      if (param_4 < uVar19) goto LAB_1400422f8;
      puVar12 = param_3 + uVar19 * 2;
      uVar16 = 0;
      puVar13 = param_1;
      uVar14 = uVar11 >> 4;
      while( true ) {
        lVar15 = 0;
        if (2 < uVar14) {
          lVar15 = uVar14 - 3;
        }
        if (puVar13 < param_1 + lVar15 * 2) {
          uVar20 = *(ulonglong *)((longlong)param_1 + uVar11);
          do {
            uVar4 = *puVar13;
            puVar17 = puVar12 + -2;
            if (uVar20 >= uVar4) {
              puVar17 = param_3;
            }
            uVar10 = puVar13[1];
            puVar17[uVar16 * 2] = *puVar13;
            (puVar17 + uVar16 * 2)[1] = uVar10;
            lVar21 = (uVar16 + 1) - (ulonglong)(uVar20 < uVar4);
            uVar16 = puVar13[2];
            puVar17 = puVar12 + -4;
            if (uVar20 >= uVar16) {
              puVar17 = param_3;
            }
            uVar4 = puVar13[3];
            puVar17[lVar21 * 2] = puVar13[2];
            (puVar17 + lVar21 * 2)[1] = uVar4;
            lVar21 = (lVar21 + 1) - (ulonglong)(uVar20 < uVar16);
            uVar16 = puVar13[4];
            puVar17 = puVar12 + -6;
            if (uVar20 >= uVar16) {
              puVar17 = param_3;
            }
            uVar4 = puVar13[5];
            puVar17[lVar21 * 2] = puVar13[4];
            (puVar17 + lVar21 * 2)[1] = uVar4;
            lVar21 = (lVar21 + 1) - (ulonglong)(uVar20 < uVar16);
            puVar12 = puVar12 + -8;
            uVar16 = puVar13[6];
            puVar17 = puVar12;
            if (uVar20 >= uVar16) {
              puVar17 = param_3;
            }
            uVar6 = *(undefined4 *)((longlong)puVar13 + 0x34);
            uVar4 = puVar13[7];
            uVar7 = *(undefined4 *)((longlong)puVar13 + 0x3c);
            puVar17 = puVar17 + lVar21 * 2;
            *(int *)puVar17 = (int)puVar13[6];
            *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
            *(int *)(puVar17 + 1) = (int)uVar4;
            *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
            uVar16 = (lVar21 + 1) - (ulonglong)(uVar20 < uVar16);
            puVar13 = puVar13 + 8;
          } while (puVar13 < param_1 + lVar15 * 2);
        }
        for (; puVar13 < param_1 + uVar14 * 2; puVar13 = puVar13 + 2) {
          puVar12 = puVar12 + -2;
          bVar22 = *(ulonglong *)((longlong)param_1 + uVar11) < *puVar13;
          puVar17 = puVar12;
          if (!bVar22) {
            puVar17 = param_3;
          }
          uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
          uVar20 = puVar13[1];
          uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
          puVar17 = puVar17 + uVar16 * 2;
          *(int *)puVar17 = (int)*puVar13;
          *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
          *(int *)(puVar17 + 1) = (int)uVar20;
          *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
          uVar16 = (uVar16 + 1) - (ulonglong)bVar22;
        }
        if (uVar14 == uVar19) break;
        puVar12 = puVar12 + -2;
        uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
        uVar14 = puVar13[1];
        uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
        puVar17 = param_3 + uVar16 * 2;
        *(int *)puVar17 = (int)*puVar13;
        *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
        *(int *)(puVar17 + 1) = (int)uVar14;
        *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
        uVar16 = uVar16 + 1;
        puVar13 = puVar13 + 2;
        uVar14 = uVar19;
      }
      FUN_140469a10(param_1);
      param_2 = uVar19 - uVar16;
      if (param_2 == 0) {
        return;
      }
      puVar12 = param_1 + uVar16 * 2;
      puVar13 = param_3 + uVar19 * 2 + -2;
      uVar11 = param_2;
      do {
        uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
        uVar14 = puVar13[1];
        uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
        *(int *)puVar12 = (int)*puVar13;
        *(undefined4 *)((longlong)puVar12 + 4) = uVar6;
        *(int *)(puVar12 + 1) = (int)uVar14;
        *(undefined4 *)((longlong)puVar12 + 0xc) = uVar7;
        puVar12 = puVar12 + 2;
        puVar13 = puVar13 + -2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      if (uVar19 < uVar16) {
        FUN_14046c060(uVar16,uVar19,uVar19,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      param_1 = param_1 + uVar16 * 2;
      local_78 = (ulonglong *)0x0;
    } while (0x20 < param_2);
  }
LAB_140041d2b:
  if (1 < param_2) {
    if (param_4 < param_2 + 0x10) {
LAB_1400422f8:
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar19 = param_2 >> 1;
    if (param_2 < 0x10) {
      puVar12 = param_1 + uVar19 * 2;
      puVar13 = param_3 + uVar19 * 2;
      if (param_2 < 8) {
        uVar11 = param_1[1];
        *param_3 = *param_1;
        param_3[1] = uVar11;
        uVar6 = *(undefined4 *)((longlong)puVar12 + 4);
        uVar11 = puVar12[1];
        uVar7 = *(undefined4 *)((longlong)puVar12 + 0xc);
        *(int *)puVar13 = (int)*puVar12;
        *(undefined4 *)((longlong)puVar13 + 4) = uVar6;
        *(int *)(puVar13 + 1) = (int)uVar11;
        *(undefined4 *)((longlong)puVar13 + 0xc) = uVar7;
        uVar11 = 1;
      }
      else {
        FUN_1400423fe(param_1,param_3);
        FUN_1400423fe(puVar12);
        uVar11 = 4;
      }
    }
    else {
      FUN_1400423bf(param_1,param_3,param_3 + param_2 * 2);
      FUN_1400423bf(param_1 + uVar19 * 2);
      uVar11 = 8;
    }
    local_50[0] = 0;
    local_50[1] = uVar19;
    bVar22 = false;
    lVar15 = 0;
    do {
      lVar15 = local_50[lVar15];
      uVar14 = param_2 - uVar19;
      if (lVar15 == 0) {
        uVar14 = uVar19;
      }
      if (uVar11 < uVar14) {
        puVar12 = param_3 + lVar15 * 2;
        uVar16 = (ulonglong)(uint)((int)uVar11 << 4);
        uVar20 = uVar11;
        do {
          puVar13 = param_1 + lVar15 * 2 + uVar20 * 2;
          uVar6 = *(undefined4 *)((longlong)puVar13 + 4);
          uVar4 = puVar13[1];
          uVar7 = *(undefined4 *)((longlong)puVar13 + 0xc);
          puVar17 = puVar12 + uVar20 * 2;
          *(int *)puVar17 = (int)*puVar13;
          *(undefined4 *)((longlong)puVar17 + 4) = uVar6;
          *(int *)(puVar17 + 1) = (int)uVar4;
          *(undefined4 *)((longlong)puVar17 + 0xc) = uVar7;
          uVar4 = puVar12[uVar20 * 2];
          if (uVar4 < puVar12[uVar20 * 2 + -2]) {
            uVar10 = puVar12[uVar20 * 2 + 1];
            uVar18 = uVar16;
            do {
              puVar3 = (undefined4 *)((longlong)puVar12 + (uVar18 - 0x10));
              uVar6 = puVar3[1];
              uVar7 = puVar3[2];
              uVar8 = puVar3[3];
              puVar2 = (undefined4 *)((longlong)puVar12 + uVar18);
              *puVar2 = *puVar3;
              puVar2[1] = uVar6;
              puVar2[2] = uVar7;
              puVar2[3] = uVar8;
              if (uVar18 == 0x10) {
                puVar13 = puVar12;
                goto LAB_140042299;
              }
              uVar1 = uVar18 - 0x10;
              lVar21 = uVar18 - 0x20;
              uVar18 = uVar1;
            } while (uVar4 < *(ulonglong *)((longlong)puVar12 + lVar21));
            puVar13 = (ulonglong *)(uVar1 + (longlong)puVar12);
LAB_140042299:
            *puVar13 = uVar4;
            *(int *)(puVar13 + 1) = (int)uVar10;
          }
          uVar20 = uVar20 + 1;
          uVar16 = uVar16 + 0x10;
        } while (uVar20 != uVar14);
      }
      lVar15 = 1;
      bVar9 = !bVar22;
      bVar22 = true;
    } while (bVar9);
    FUN_1400424b3(param_3,param_2,param_1);
  }
  return;
}


