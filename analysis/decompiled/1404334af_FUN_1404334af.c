// FUN_1404334af @ 1404334af size=1171

void FUN_1404334af(ulonglong *param_1,ulonglong param_2,ulonglong *param_3,int param_4)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  longlong lVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong *puVar18;
  bool bVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  ulonglong *puVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong auStack_368 [2];
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  
  if (0x20 < param_2) {
    puVar18 = param_1;
    do {
      if (param_4 == 0) {
        FUN_140433942(puVar18,param_2);
        return;
      }
      if (param_2 < 0x40) {
        uVar24 = *puVar18;
        uVar14 = puVar18[(param_2 >> 3) * 8];
        uVar15 = puVar18[(param_2 >> 3) * 0xe];
        puVar12 = puVar18 + (param_2 >> 3) * 8;
        if (uVar14 < uVar15 != uVar24 < uVar14) {
          puVar12 = puVar18 + (param_2 >> 3) * 0xe;
        }
        if (uVar24 < uVar15 != uVar24 < uVar14) {
          puVar12 = puVar18;
        }
      }
      else {
        puVar12 = (ulonglong *)FUN_140042311(puVar18);
      }
      param_4 = param_4 + -1;
      lVar11 = (longlong)puVar12 - (longlong)puVar18;
      if ((param_3 == (ulonglong *)0x0) || (*param_3 < *(ulonglong *)((longlong)puVar18 + lVar11)))
      {
        uVar24 = *puVar18;
        uVar14 = puVar18[1];
        uVar15 = ((ulonglong *)((longlong)puVar18 + lVar11))[1];
        *puVar18 = *(ulonglong *)((longlong)puVar18 + lVar11);
        puVar18[1] = uVar15;
        *(ulonglong *)((longlong)puVar18 + lVar11) = uVar24;
        ((ulonglong *)((longlong)puVar18 + lVar11))[1] = uVar14;
        puVar12 = puVar18 + 2;
        uVar24 = *puVar18;
        local_348 = puVar18[2];
        uStack_340 = puVar18[3];
        puVar20 = puVar18 + 4;
        if (puVar20 < puVar18 + param_2 * 2 + -2) {
          uVar14 = 0;
          do {
            puVar22 = puVar20;
            uVar15 = *puVar22;
            uVar13 = (puVar12 + uVar14 * 2)[1];
            puVar22[-2] = puVar12[uVar14 * 2];
            puVar22[-1] = uVar13;
            uVar13 = puVar22[1];
            puVar12[uVar14 * 2] = *puVar22;
            (puVar12 + uVar14 * 2)[1] = uVar13;
            lVar11 = uVar14 + (uVar15 < uVar24);
            uVar13 = puVar22[2];
            uVar16 = (puVar12 + lVar11 * 2)[1];
            *puVar22 = puVar12[lVar11 * 2];
            puVar22[1] = uVar16;
            uVar16 = puVar22[3];
            puVar12[lVar11 * 2] = puVar22[2];
            (puVar12 + lVar11 * 2)[1] = uVar16;
            uVar14 = uVar14 + (uVar15 < uVar24) + (ulonglong)(uVar13 < uVar24);
            puVar20 = puVar22 + 4;
          } while (puVar20 < puVar18 + param_2 * 2 + -2);
          puVar22 = puVar22 + 2;
        }
        else {
          uVar14 = 0;
          puVar22 = puVar12;
        }
        do {
          puVar21 = puVar20;
          puVar20 = puVar21;
          if (puVar21 == puVar18 + param_2 * 2) {
            puVar20 = &local_348;
          }
          uVar15 = uVar14 + (*puVar20 < uVar24);
          uVar13 = (puVar12 + uVar14 * 2)[1];
          *puVar22 = puVar12[uVar14 * 2];
          puVar22[1] = uVar13;
          uVar13 = puVar20[1];
          puVar12[uVar14 * 2] = *puVar20;
          (puVar12 + uVar14 * 2)[1] = uVar13;
          uVar14 = uVar15;
          puVar20 = puVar21 + 2;
          puVar22 = puVar21;
        } while (puVar21 != puVar18 + param_2 * 2);
        if (param_2 <= uVar15) goto LAB_140433940;
        param_3 = puVar18 + uVar15 * 2;
        uVar24 = *puVar18;
        uVar14 = puVar18[1];
        puVar12 = puVar18 + uVar15 * 2;
        param_1 = puVar12 + 2;
        uVar13 = puVar12[1];
        *puVar18 = *puVar12;
        puVar18[1] = uVar13;
        local_348._0_4_ = (undefined4)uVar24;
        local_348._4_4_ = (undefined4)(uVar24 >> 0x20);
        uStack_340._0_4_ = (undefined4)uVar14;
        uStack_340._4_4_ = (undefined4)(uVar14 >> 0x20);
        *(undefined4 *)puVar12 = (undefined4)local_348;
        *(undefined4 *)((longlong)puVar12 + 4) = local_348._4_4_;
        *(undefined4 *)(puVar12 + 1) = (undefined4)uStack_340;
        *(undefined4 *)((longlong)puVar12 + 0xc) = uStack_340._4_4_;
        uVar15 = ~uVar15;
        local_348 = uVar24;
        uStack_340 = uVar14;
        FUN_1404334af(puVar18);
      }
      else {
        puVar12 = (ulonglong *)(lVar11 + (longlong)puVar18);
        uVar24 = *puVar18;
        uVar14 = puVar18[1];
        uVar15 = puVar12[1];
        *puVar18 = *puVar12;
        puVar18[1] = uVar15;
        *puVar12 = uVar24;
        puVar12[1] = uVar14;
        puVar12 = puVar18 + 2;
        uVar24 = *puVar18;
        local_348 = puVar18[2];
        uStack_340 = puVar18[3];
        puVar20 = puVar18 + 4;
        if (puVar20 < puVar18 + param_2 * 2 + -2) {
          uVar14 = 0;
          do {
            puVar22 = puVar20;
            uVar15 = *puVar22;
            uVar13 = (puVar12 + uVar14 * 2)[1];
            puVar22[-2] = puVar12[uVar14 * 2];
            puVar22[-1] = uVar13;
            uVar13 = puVar22[1];
            puVar12[uVar14 * 2] = *puVar22;
            (puVar12 + uVar14 * 2)[1] = uVar13;
            lVar11 = (uVar14 + 1) - (ulonglong)(uVar24 < uVar15);
            uVar14 = puVar22[2];
            uVar15 = (puVar12 + lVar11 * 2)[1];
            *puVar22 = puVar12[lVar11 * 2];
            puVar22[1] = uVar15;
            uVar15 = puVar22[3];
            puVar12[lVar11 * 2] = puVar22[2];
            (puVar12 + lVar11 * 2)[1] = uVar15;
            uVar14 = (lVar11 + 1) - (ulonglong)(uVar24 < uVar14);
            puVar20 = puVar22 + 4;
          } while (puVar20 < puVar18 + param_2 * 2 + -2);
          puVar22 = puVar22 + 2;
        }
        else {
          uVar14 = 0;
          puVar22 = puVar12;
        }
        do {
          puVar21 = puVar20;
          puVar20 = puVar21;
          if (puVar21 == puVar18 + param_2 * 2) {
            puVar20 = &local_348;
          }
          uVar13 = (uVar14 + 1) - (ulonglong)(uVar24 < *puVar20);
          uVar15 = (puVar12 + uVar14 * 2)[1];
          *puVar22 = puVar12[uVar14 * 2];
          puVar22[1] = uVar15;
          uVar15 = puVar20[1];
          puVar12[uVar14 * 2] = *puVar20;
          (puVar12 + uVar14 * 2)[1] = uVar15;
          uVar14 = uVar13;
          puVar20 = puVar21 + 2;
          puVar22 = puVar21;
        } while (puVar21 != puVar18 + param_2 * 2);
        if (param_2 <= uVar13) {
LAB_140433940:
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        uVar24 = *puVar18;
        uVar14 = puVar18[1];
        uVar15 = (puVar18 + uVar13 * 2)[1];
        *puVar18 = puVar18[uVar13 * 2];
        puVar18[1] = uVar15;
        local_348._0_4_ = (undefined4)uVar24;
        local_348._4_4_ = (undefined4)(uVar24 >> 0x20);
        uStack_340._0_4_ = (undefined4)uVar14;
        uStack_340._4_4_ = (undefined4)(uVar14 >> 0x20);
        puVar12 = puVar18 + uVar13 * 2;
        *(undefined4 *)puVar12 = (undefined4)local_348;
        *(undefined4 *)((longlong)puVar12 + 4) = local_348._4_4_;
        *(undefined4 *)(puVar12 + 1) = (undefined4)uStack_340;
        *(undefined4 *)((longlong)puVar12 + 0xc) = uStack_340._4_4_;
        uVar15 = -(uVar13 + 1);
        param_1 = puVar18 + (uVar13 + 1) * 2;
        param_3 = (ulonglong *)0x0;
        local_348 = uVar24;
        uStack_340 = uVar14;
      }
      param_2 = param_2 + uVar15;
      puVar18 = param_1;
    } while (0x20 < param_2);
  }
  if (1 < param_2) {
    uVar24 = param_2 >> 1;
    if (param_2 < 0x10) {
      puVar18 = param_1 + uVar24 * 2;
      if (param_2 < 8) {
        local_348 = *param_1;
        uStack_340 = param_1[1];
        uVar7 = *(undefined4 *)((longlong)puVar18 + 4);
        uVar14 = puVar18[1];
        uVar8 = *(undefined4 *)((longlong)puVar18 + 0xc);
        *(int *)(&uStack_338 + uVar24 * 2 + -2) = (int)*puVar18;
        *(undefined4 *)((longlong)&uStack_338 + (uVar24 * 4 + -3) * 4) = uVar7;
        *(int *)(&uStack_338 + uVar24 * 2 + -1) = (int)uVar14;
        *(undefined4 *)((longlong)&uStack_338 + (uVar24 * 4 + -1) * 4) = uVar8;
        uVar14 = 1;
      }
      else {
        FUN_1400423fe(param_1,&local_348);
        FUN_1400423fe(puVar18,&uStack_338 + uVar24 * 2 + -2);
        uVar14 = 4;
      }
    }
    else {
      FUN_1400423bf(param_1,&local_348,&uStack_338 + param_2 * 2 + -2);
      FUN_1400423bf(param_1 + uVar24 * 2,&uStack_338 + uVar24 * 2 + -2);
      uVar14 = 8;
    }
    local_358 = 0;
    local_350 = uVar24;
    bVar19 = false;
    lVar11 = 0;
    do {
      uVar15 = auStack_368[lVar11 + 2];
      uVar13 = param_2 - uVar24;
      if (uVar15 == 0) {
        uVar13 = uVar24;
      }
      if (uVar14 < uVar13) {
        puVar18 = &uStack_338 + uVar15 * 2 + -2;
        uVar16 = (ulonglong)(uint)((int)uVar14 << 4);
        uVar23 = uVar14;
        do {
          puVar12 = param_1 + uVar15 * 2 + uVar23 * 2;
          uVar7 = *(undefined4 *)((longlong)puVar12 + 4);
          uVar4 = puVar12[1];
          uVar8 = *(undefined4 *)((longlong)puVar12 + 0xc);
          puVar20 = puVar18 + uVar23 * 2;
          *(int *)puVar20 = (int)*puVar12;
          *(undefined4 *)((longlong)puVar20 + 4) = uVar7;
          *(int *)(puVar20 + 1) = (int)uVar4;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar8;
          uVar4 = puVar18[uVar23 * 2];
          if (uVar4 < auStack_368[uVar15 * 2 + uVar23 * 2 + 2]) {
            uVar5 = puVar18[uVar23 * 2 + 1];
            uVar17 = uVar16;
            do {
              puVar3 = (undefined4 *)((longlong)auStack_368 + uVar17 + uVar15 * 0x10 + 0x10);
              uVar7 = puVar3[1];
              uVar8 = puVar3[2];
              uVar9 = puVar3[3];
              puVar2 = (undefined4 *)((longlong)puVar18 + uVar17);
              *puVar2 = *puVar3;
              puVar2[1] = uVar7;
              puVar2[2] = uVar8;
              puVar2[3] = uVar9;
              if (uVar17 == 0x10) {
                puVar12 = puVar18;
                goto LAB_1404338f5;
              }
              uVar1 = uVar17 - 0x10;
              lVar11 = uVar17 + uVar15 * 0x10;
              uVar17 = uVar1;
            } while (uVar4 < *(ulonglong *)((longlong)auStack_368 + lVar11));
            puVar12 = (ulonglong *)(uVar1 + (longlong)puVar18);
LAB_1404338f5:
            *puVar12 = uVar4;
            puVar12[1] = uVar5;
          }
          uVar23 = uVar23 + 1;
          uVar16 = uVar16 + 0x10;
        } while (uVar23 != uVar13);
      }
      lVar11 = 1;
      bVar10 = !bVar19;
      bVar19 = true;
    } while (bVar10);
    FUN_1400424b3(&local_348,param_2,param_1);
  }
  return;
}


