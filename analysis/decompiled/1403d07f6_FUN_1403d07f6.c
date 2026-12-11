// FUN_1403d07f6 @ 1403d07f6 size=1442

void FUN_1403d07f6(ulonglong *param_1,ulonglong param_2,ulonglong *param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  bool bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  bool bVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  longlong local_358 [2];
  undefined8 local_348;
  undefined8 uStack_340;
  undefined4 local_338 [28];
  undefined1 auStack_2c8 [648];
  
  if (0x20 < param_2) {
    puVar13 = param_1;
    do {
      if (param_4 == 0) {
        FUN_1403d0d98(puVar13,param_2);
        return;
      }
      puVar8 = puVar13 + (param_2 >> 3) * 8;
      puVar14 = puVar13 + (param_2 >> 3) * 0xe;
      if (param_2 < 0x40) {
        uVar7 = *puVar8;
        uVar16 = *puVar13;
        bVar9 = uVar16 < uVar7;
        if (uVar16 == uVar7) {
          bVar9 = puVar13[1] < puVar8[1];
        }
        uVar10 = *puVar14;
        bVar17 = uVar16 < uVar10;
        if (uVar16 == uVar10) {
          bVar17 = puVar13[1] < puVar14[1];
        }
        puVar5 = puVar13;
        if (bVar9 == bVar17) {
          bVar17 = uVar7 < uVar10;
          if (uVar7 == uVar10) {
            bVar17 = puVar8[1] < puVar14[1];
          }
          puVar5 = puVar8;
          if (bVar9 != bVar17) {
            puVar5 = puVar14;
          }
        }
      }
      else {
        puVar5 = (ulonglong *)FUN_1403d0eb1(puVar13);
      }
      param_4 = param_4 + -1;
      lVar6 = (longlong)puVar5 - (longlong)puVar13;
      if (param_3 == (ulonglong *)0x0) {
LAB_1403d0916:
        uVar7 = *puVar13;
        uVar16 = puVar13[1];
        uVar10 = ((ulonglong *)((longlong)puVar13 + lVar6))[1];
        *puVar13 = *(ulonglong *)((longlong)puVar13 + lVar6);
        puVar13[1] = uVar10;
        *(ulonglong *)((longlong)puVar13 + lVar6) = uVar7;
        ((ulonglong *)((longlong)puVar13 + lVar6))[1] = uVar16;
        puVar8 = puVar13 + 2;
        uVar7 = *puVar13;
        uVar16 = puVar13[1];
        local_348 = puVar13[2];
        uStack_340 = puVar13[3];
        puVar14 = puVar13 + 4;
        if (puVar14 < puVar13 + param_2 * 2 + -2) {
          uVar10 = 0;
          do {
            puVar5 = puVar14;
            bVar9 = *puVar5 < uVar7;
            if (*puVar5 == uVar7) {
              bVar9 = puVar5[1] < uVar16;
            }
            lVar6 = bVar9 + uVar10;
            uVar18 = (puVar8 + uVar10 * 2)[1];
            puVar5[-2] = puVar8[uVar10 * 2];
            puVar5[-1] = uVar18;
            uVar18 = puVar5[1];
            puVar8[uVar10 * 2] = *puVar5;
            (puVar8 + uVar10 * 2)[1] = uVar18;
            bVar9 = puVar5[2] < uVar7;
            if (puVar5[2] == uVar7) {
              bVar9 = puVar5[3] < uVar16;
            }
            uVar10 = (ulonglong)bVar9 + lVar6;
            uVar18 = (puVar8 + lVar6 * 2)[1];
            *puVar5 = puVar8[lVar6 * 2];
            puVar5[1] = uVar18;
            uVar18 = puVar5[3];
            puVar8[lVar6 * 2] = puVar5[2];
            (puVar8 + lVar6 * 2)[1] = uVar18;
            puVar14 = puVar5 + 4;
          } while (puVar14 < puVar13 + param_2 * 2 + -2);
          puVar5 = puVar5 + 2;
        }
        else {
          uVar10 = 0;
          puVar5 = puVar8;
        }
        do {
          puVar15 = puVar14;
          puVar12 = puVar15 + 1;
          puVar14 = puVar15;
          if (puVar15 == puVar13 + param_2 * 2) {
            puVar12 = &uStack_340;
            puVar14 = &local_348;
          }
          bVar9 = *puVar14 < uVar7;
          if (*puVar14 == uVar7) {
            bVar9 = *puVar12 < uVar16;
          }
          uVar11 = bVar9 + uVar10;
          uVar18 = (puVar8 + uVar10 * 2)[1];
          *puVar5 = puVar8[uVar10 * 2];
          puVar5[1] = uVar18;
          uVar18 = puVar14[1];
          puVar8[uVar10 * 2] = *puVar14;
          (puVar8 + uVar10 * 2)[1] = uVar18;
          uVar10 = uVar11;
          puVar14 = puVar15 + 2;
          puVar5 = puVar15;
        } while (puVar15 != puVar13 + param_2 * 2);
        if (param_2 <= uVar11) {
LAB_1403d0d96:
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        puVar8 = puVar13 + uVar11 * 2;
        uVar16 = *puVar13;
        uVar10 = puVar13[1];
        puVar14 = puVar13 + uVar11 * 2;
        param_1 = puVar14 + 2;
        uVar7 = puVar14[1];
        *puVar13 = *puVar14;
        puVar13[1] = uVar7;
        local_348._0_4_ = (undefined4)uVar16;
        local_348._4_4_ = (undefined4)(uVar16 >> 0x20);
        uStack_340._0_4_ = (undefined4)uVar10;
        uStack_340._4_4_ = (undefined4)(uVar10 >> 0x20);
        *(undefined4 *)puVar14 = (undefined4)local_348;
        *(undefined4 *)((longlong)puVar14 + 4) = local_348._4_4_;
        *(undefined4 *)(puVar14 + 1) = (undefined4)uStack_340;
        *(undefined4 *)((longlong)puVar14 + 0xc) = uStack_340._4_4_;
        uVar7 = ~uVar11;
        local_348 = uVar16;
        uStack_340 = uVar10;
        FUN_1403d07f6(puVar13,uVar11,param_3,param_4);
      }
      else {
        bVar9 = *param_3 < *(ulonglong *)((longlong)puVar13 + lVar6);
        if (*param_3 == *(ulonglong *)((longlong)puVar13 + lVar6)) {
          bVar9 = param_3[1] < *(ulonglong *)((longlong)puVar13 + lVar6 + 8);
        }
        if (bVar9) goto LAB_1403d0916;
        puVar8 = (ulonglong *)(lVar6 + (longlong)puVar13);
        uVar7 = *puVar13;
        uVar16 = puVar13[1];
        uVar10 = puVar8[1];
        *puVar13 = *puVar8;
        puVar13[1] = uVar10;
        *puVar8 = uVar7;
        puVar8[1] = uVar16;
        puVar8 = puVar13 + 2;
        uVar7 = *puVar13;
        uVar16 = puVar13[1];
        local_348 = puVar13[2];
        uStack_340 = puVar13[3];
        puVar14 = puVar13 + 4;
        if (puVar14 < puVar13 + param_2 * 2 + -2) {
          uVar10 = 0;
          do {
            puVar5 = puVar14;
            bVar9 = *puVar5 <= uVar7;
            if (uVar7 == *puVar5) {
              bVar9 = puVar5[1] <= uVar16;
            }
            lVar6 = bVar9 + uVar10;
            uVar18 = (puVar8 + uVar10 * 2)[1];
            puVar5[-2] = puVar8[uVar10 * 2];
            puVar5[-1] = uVar18;
            uVar18 = puVar5[1];
            puVar8[uVar10 * 2] = *puVar5;
            (puVar8 + uVar10 * 2)[1] = uVar18;
            bVar9 = puVar5[2] <= uVar7;
            if (uVar7 == puVar5[2]) {
              bVar9 = puVar5[3] <= uVar16;
            }
            uVar10 = (ulonglong)bVar9 + lVar6;
            uVar18 = (puVar8 + lVar6 * 2)[1];
            *puVar5 = puVar8[lVar6 * 2];
            puVar5[1] = uVar18;
            uVar18 = puVar5[3];
            puVar8[lVar6 * 2] = puVar5[2];
            (puVar8 + lVar6 * 2)[1] = uVar18;
            puVar14 = puVar5 + 4;
          } while (puVar14 < puVar13 + param_2 * 2 + -2);
          puVar5 = puVar5 + 2;
        }
        else {
          uVar10 = 0;
          puVar5 = puVar8;
        }
        do {
          puVar15 = puVar14;
          puVar12 = puVar15 + 1;
          puVar14 = puVar15;
          if (puVar15 == puVar13 + param_2 * 2) {
            puVar12 = &uStack_340;
            puVar14 = &local_348;
          }
          bVar9 = *puVar14 <= uVar7;
          if (uVar7 == *puVar14) {
            bVar9 = *puVar12 <= uVar16;
          }
          uVar11 = bVar9 + uVar10;
          uVar18 = (puVar8 + uVar10 * 2)[1];
          *puVar5 = puVar8[uVar10 * 2];
          puVar5[1] = uVar18;
          uVar18 = puVar14[1];
          puVar8[uVar10 * 2] = *puVar14;
          (puVar8 + uVar10 * 2)[1] = uVar18;
          puVar14 = puVar15 + 2;
          uVar10 = uVar11;
          puVar5 = puVar15;
        } while (puVar15 != puVar13 + param_2 * 2);
        if (param_2 <= uVar11) goto LAB_1403d0d96;
        uVar16 = *puVar13;
        uVar10 = puVar13[1];
        uVar7 = (puVar13 + uVar11 * 2)[1];
        *puVar13 = puVar13[uVar11 * 2];
        puVar13[1] = uVar7;
        local_348._0_4_ = (undefined4)uVar16;
        local_348._4_4_ = (undefined4)(uVar16 >> 0x20);
        uStack_340._0_4_ = (undefined4)uVar10;
        uStack_340._4_4_ = (undefined4)(uVar10 >> 0x20);
        puVar8 = puVar13 + uVar11 * 2;
        *(undefined4 *)puVar8 = (undefined4)local_348;
        *(undefined4 *)((longlong)puVar8 + 4) = local_348._4_4_;
        *(undefined4 *)(puVar8 + 1) = (undefined4)uStack_340;
        *(undefined4 *)((longlong)puVar8 + 0xc) = uStack_340._4_4_;
        uVar7 = -(uVar11 + 1);
        param_1 = puVar13 + (uVar11 + 1) * 2;
        puVar8 = (ulonglong *)0x0;
        local_348 = uVar16;
        uStack_340 = uVar10;
      }
      param_2 = param_2 + uVar7;
      puVar13 = param_1;
      param_3 = puVar8;
    } while (0x20 < param_2);
  }
  if (1 < param_2) {
    uVar7 = param_2 >> 1;
    if (param_2 < 0x10) {
      puVar13 = param_1 + uVar7 * 2;
      if (param_2 < 8) {
        local_348 = *param_1;
        uStack_340 = param_1[1];
        uVar2 = *(undefined4 *)((longlong)puVar13 + 4);
        uVar16 = puVar13[1];
        uVar3 = *(undefined4 *)((longlong)puVar13 + 0xc);
        *(int *)(local_358 + uVar7 * 2 + 2) = (int)*puVar13;
        *(undefined4 *)((longlong)local_358 + uVar7 * 0x10 + 0x14) = uVar2;
        local_338[uVar7 * 4 + -2] = (int)uVar16;
        local_338[uVar7 * 4 + -1] = uVar3;
        uVar16 = 1;
      }
      else {
        FUN_1403d0fdd(param_1,&local_348);
        FUN_1403d0fdd(puVar13,local_358 + uVar7 * 2 + 2);
        uVar16 = 4;
      }
    }
    else {
      FUN_1403d0f9e(param_1,&local_348,local_358 + param_2 * 2 + 2);
      FUN_1403d0f9e(param_1 + uVar7 * 2,local_358 + uVar7 * 2 + 2,auStack_2c8 + param_2 * 0x10);
      uVar16 = 8;
    }
    local_358[0] = 0;
    local_358[1] = uVar7;
    uVar10 = (ulonglong)(uint)((int)uVar16 << 4);
    bVar9 = false;
    lVar6 = 0;
    do {
      lVar6 = local_358[lVar6];
      uVar18 = param_2 - uVar7;
      if (lVar6 == 0) {
        uVar18 = uVar7;
      }
      if (uVar16 < uVar18) {
        puVar20 = (undefined4 *)((longlong)local_358 + lVar6 * 0x10 + uVar10 + 0x10);
        puVar21 = (undefined4 *)((longlong)param_1 + lVar6 * 0x10 + uVar10);
        lVar19 = uVar18 - uVar16;
        do {
          uVar2 = puVar21[1];
          uVar3 = puVar21[2];
          uVar4 = puVar21[3];
          *puVar20 = *puVar21;
          puVar20[1] = uVar2;
          puVar20[2] = uVar3;
          puVar20[3] = uVar4;
          FUN_1403d0791(local_358 + lVar6 * 2 + 2,puVar20);
          puVar20 = puVar20 + 4;
          puVar21 = puVar21 + 4;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
      lVar6 = 1;
      bVar17 = !bVar9;
      bVar9 = true;
    } while (bVar17);
    FUN_1403d110e(&local_348,param_2,param_1);
  }
  return;
}


