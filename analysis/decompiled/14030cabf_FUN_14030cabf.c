// FUN_14030cabf @ 14030cabf size=1372

void FUN_14030cabf(uint *param_1,ulonglong param_2,uint *param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  ulonglong *puVar22;
  ulonglong uVar23;
  longlong lVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  bool bVar28;
  uint local_358 [2];
  ulonglong local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  uint local_338 [28];
  undefined1 auStack_2c8 [648];
  
  if (0x20 < param_2) {
    puVar19 = param_1;
    do {
      if (param_4 == 0) {
        FUN_14030d01b(puVar19,param_2);
        return;
      }
      puVar18 = puVar19 + (param_2 >> 3) * 0x10;
      puVar17 = puVar19 + (param_2 >> 3) * 0x1c;
      if (param_2 < 0x40) {
        uVar2 = *puVar19;
        uVar3 = *puVar18;
        bVar27 = uVar2 < uVar3;
        if (uVar2 == uVar3) {
          bVar27 = *(ulonglong *)(puVar19 + 2) < *(ulonglong *)(puVar18 + 2);
        }
        uVar4 = *puVar17;
        bVar28 = uVar2 < uVar4;
        if (uVar2 == uVar4) {
          bVar28 = *(ulonglong *)(puVar19 + 2) < *(ulonglong *)(puVar17 + 2);
        }
        puVar12 = puVar19;
        if (bVar27 == bVar28) {
          bVar28 = uVar3 < uVar4;
          if (uVar3 == uVar4) {
            bVar28 = *(ulonglong *)(puVar18 + 2) < *(ulonglong *)(puVar17 + 2);
          }
          puVar12 = puVar18;
          if (bVar27 != bVar28) {
            puVar12 = puVar17;
          }
        }
      }
      else {
        puVar12 = (uint *)FUN_14030d11b(puVar19);
      }
      param_4 = param_4 + -1;
      lVar13 = (longlong)puVar12 - (longlong)puVar19;
      if (param_3 == (uint *)0x0) {
LAB_14030cb8f:
        uVar9 = *(undefined8 *)puVar19;
        uVar10 = *(undefined8 *)(puVar19 + 2);
        uVar11 = ((undefined8 *)((longlong)puVar19 + lVar13))[1];
        *(undefined8 *)puVar19 = *(undefined8 *)((longlong)puVar19 + lVar13);
        *(undefined8 *)(puVar19 + 2) = uVar11;
        *(undefined8 *)((longlong)puVar19 + lVar13) = uVar9;
        ((undefined8 *)((longlong)puVar19 + lVar13))[1] = uVar10;
        puVar18 = puVar19 + 4;
        uVar2 = *puVar19;
        uVar14 = *(ulonglong *)(puVar19 + 2);
        local_348._4_4_ = (uint)((ulonglong)uVar9 >> 0x20);
        local_348 = CONCAT44(local_348._4_4_,puVar19[4]);
        uStack_340 = *(ulonglong *)(puVar19 + 6);
        puVar17 = puVar19 + 8;
        if (puVar17 < puVar19 + param_2 * 4 + -4) {
          uVar16 = 0;
          do {
            puVar12 = puVar17;
            bVar27 = *puVar12 < uVar2;
            if (*puVar12 == uVar2) {
              bVar27 = *(ulonglong *)(puVar12 + 2) < uVar14;
            }
            uVar9 = *(undefined8 *)(puVar18 + uVar16 * 4 + 2);
            *(undefined8 *)(puVar12 + -4) = *(undefined8 *)(puVar18 + uVar16 * 4);
            *(undefined8 *)(puVar12 + -2) = uVar9;
            uVar9 = *(undefined8 *)(puVar12 + 2);
            *(undefined8 *)(puVar18 + uVar16 * 4) = *(undefined8 *)puVar12;
            *(undefined8 *)(puVar18 + uVar16 * 4 + 2) = uVar9;
            bVar28 = puVar12[4] < uVar2;
            if (puVar12[4] == uVar2) {
              bVar28 = *(ulonglong *)(puVar12 + 6) < uVar14;
            }
            lVar13 = uVar16 + bVar27;
            uVar16 = (ulonglong)bVar28 + lVar13;
            uVar9 = *(undefined8 *)(puVar18 + lVar13 * 4 + 2);
            *(undefined8 *)puVar12 = *(undefined8 *)(puVar18 + lVar13 * 4);
            *(undefined8 *)(puVar12 + 2) = uVar9;
            uVar9 = *(undefined8 *)(puVar12 + 6);
            *(undefined8 *)(puVar18 + lVar13 * 4) = *(undefined8 *)(puVar12 + 4);
            *(undefined8 *)(puVar18 + lVar13 * 4 + 2) = uVar9;
            puVar17 = puVar12 + 8;
          } while (puVar17 < puVar19 + param_2 * 4 + -4);
          puVar12 = puVar12 + 4;
        }
        else {
          uVar16 = 0;
          puVar12 = puVar18;
        }
        puVar20 = puVar19 + param_2 * 4;
        do {
          puVar21 = puVar17;
          puVar17 = puVar21;
          if (puVar21 == puVar20) {
            puVar17 = (uint *)&local_348;
          }
          bVar27 = *puVar17 < uVar2;
          if (*puVar17 == uVar2) {
            puVar22 = (ulonglong *)(puVar21 + 2);
            if (puVar21 == puVar20) {
              puVar22 = &uStack_340;
            }
            bVar27 = *puVar22 < uVar14;
          }
          uVar9 = *(undefined8 *)(puVar18 + uVar16 * 4 + 2);
          *(undefined8 *)puVar12 = *(undefined8 *)(puVar18 + uVar16 * 4);
          *(undefined8 *)(puVar12 + 2) = uVar9;
          uVar9 = *(undefined8 *)(puVar17 + 2);
          *(undefined8 *)(puVar18 + uVar16 * 4) = *(undefined8 *)puVar17;
          *(undefined8 *)(puVar18 + uVar16 * 4 + 2) = uVar9;
          uVar16 = uVar16 + bVar27;
          puVar17 = puVar21 + 4;
          puVar12 = puVar21;
        } while (puVar21 != puVar20);
        if (param_2 <= uVar16) {
LAB_14030d019:
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        puVar18 = puVar19 + uVar16 * 4;
        uVar9 = *(undefined8 *)puVar19;
        uVar15 = *(ulonglong *)(puVar19 + 2);
        puVar17 = puVar19 + uVar16 * 4;
        param_1 = puVar17 + 4;
        uVar10 = *(undefined8 *)(puVar17 + 2);
        *(undefined8 *)puVar19 = *(undefined8 *)puVar17;
        *(undefined8 *)(puVar19 + 2) = uVar10;
        local_348._0_4_ = (uint)uVar9;
        local_348._4_4_ = (uint)((ulonglong)uVar9 >> 0x20);
        uStack_340._0_4_ = (uint)uVar15;
        uStack_340._4_4_ = (uint)(uVar15 >> 0x20);
        *puVar17 = (uint)local_348;
        puVar17[1] = local_348._4_4_;
        puVar17[2] = (uint)uStack_340;
        puVar17[3] = uStack_340._4_4_;
        uVar14 = ~uVar16;
        local_348 = uVar9;
        uStack_340 = uVar15;
        FUN_14030cabf(puVar19,uVar16,param_3,param_4);
      }
      else {
        puVar1 = (undefined8 *)((longlong)puVar19 + lVar13);
        bVar27 = *param_3 < *(uint *)((longlong)puVar19 + lVar13);
        if (*param_3 == *(uint *)((longlong)puVar19 + lVar13)) {
          bVar27 = *(ulonglong *)(param_3 + 2) < (ulonglong)puVar1[1];
        }
        if (bVar27) goto LAB_14030cb8f;
        uVar9 = *(undefined8 *)puVar19;
        uVar10 = *(undefined8 *)(puVar19 + 2);
        uVar11 = puVar1[1];
        *(undefined8 *)puVar19 = *puVar1;
        *(undefined8 *)(puVar19 + 2) = uVar11;
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
        puVar18 = puVar19 + 4;
        uVar2 = *puVar19;
        uVar14 = *(ulonglong *)(puVar19 + 2);
        local_348._4_4_ = (uint)((ulonglong)uVar9 >> 0x20);
        local_348 = CONCAT44(local_348._4_4_,puVar19[4]);
        uStack_340 = *(ulonglong *)(puVar19 + 6);
        puVar17 = puVar19 + 8;
        if (puVar17 < puVar19 + param_2 * 4 + -4) {
          uVar16 = 0;
          do {
            puVar12 = puVar17;
            bVar27 = uVar2 < *puVar12;
            if (uVar2 == *puVar12) {
              bVar27 = uVar14 < *(ulonglong *)(puVar12 + 2);
            }
            uVar9 = *(undefined8 *)(puVar18 + uVar16 * 4 + 2);
            *(undefined8 *)(puVar12 + -4) = *(undefined8 *)(puVar18 + uVar16 * 4);
            *(undefined8 *)(puVar12 + -2) = uVar9;
            uVar9 = *(undefined8 *)(puVar12 + 2);
            *(undefined8 *)(puVar18 + uVar16 * 4) = *(undefined8 *)puVar12;
            *(undefined8 *)(puVar18 + uVar16 * 4 + 2) = uVar9;
            bVar28 = uVar2 < puVar12[4];
            if (uVar2 == puVar12[4]) {
              bVar28 = uVar14 < *(ulonglong *)(puVar12 + 6);
            }
            lVar13 = uVar16 + (bVar27 ^ 1);
            uVar16 = (ulonglong)(bVar28 ^ 1) + lVar13;
            uVar9 = *(undefined8 *)(puVar18 + lVar13 * 4 + 2);
            *(undefined8 *)puVar12 = *(undefined8 *)(puVar18 + lVar13 * 4);
            *(undefined8 *)(puVar12 + 2) = uVar9;
            uVar9 = *(undefined8 *)(puVar12 + 6);
            *(undefined8 *)(puVar18 + lVar13 * 4) = *(undefined8 *)(puVar12 + 4);
            *(undefined8 *)(puVar18 + lVar13 * 4 + 2) = uVar9;
            puVar17 = puVar12 + 8;
          } while (puVar17 < puVar19 + param_2 * 4 + -4);
          puVar12 = puVar12 + 4;
        }
        else {
          uVar16 = 0;
          puVar12 = puVar18;
        }
        puVar20 = puVar19 + param_2 * 4;
        do {
          puVar21 = puVar17;
          puVar17 = puVar21;
          if (puVar21 == puVar20) {
            puVar17 = (uint *)&local_348;
          }
          bVar27 = uVar2 < *puVar17;
          if (uVar2 == *puVar17) {
            puVar22 = (ulonglong *)(puVar21 + 2);
            if (puVar21 == puVar20) {
              puVar22 = &uStack_340;
            }
            bVar27 = uVar14 < *puVar22;
          }
          uVar9 = *(undefined8 *)(puVar18 + uVar16 * 4 + 2);
          *(undefined8 *)puVar12 = *(undefined8 *)(puVar18 + uVar16 * 4);
          *(undefined8 *)(puVar12 + 2) = uVar9;
          uVar9 = *(undefined8 *)(puVar17 + 2);
          *(undefined8 *)(puVar18 + uVar16 * 4) = *(undefined8 *)puVar17;
          *(undefined8 *)(puVar18 + uVar16 * 4 + 2) = uVar9;
          uVar16 = uVar16 + (bVar27 ^ 1);
          puVar17 = puVar21 + 4;
          puVar12 = puVar21;
        } while (puVar21 != puVar20);
        if (param_2 <= uVar16) goto LAB_14030d019;
        uVar9 = *(undefined8 *)puVar19;
        uVar15 = *(ulonglong *)(puVar19 + 2);
        uVar10 = *(undefined8 *)(puVar19 + uVar16 * 4 + 2);
        *(undefined8 *)puVar19 = *(undefined8 *)(puVar19 + uVar16 * 4);
        *(undefined8 *)(puVar19 + 2) = uVar10;
        local_348._0_4_ = (uint)uVar9;
        local_348._4_4_ = (uint)((ulonglong)uVar9 >> 0x20);
        uStack_340._0_4_ = (uint)uVar15;
        uStack_340._4_4_ = (uint)(uVar15 >> 0x20);
        puVar18 = puVar19 + uVar16 * 4;
        *puVar18 = (uint)local_348;
        puVar18[1] = local_348._4_4_;
        puVar18[2] = (uint)uStack_340;
        puVar18[3] = uStack_340._4_4_;
        uVar14 = -(uVar16 + 1);
        param_1 = puVar19 + (uVar16 + 1) * 4;
        puVar18 = (uint *)0x0;
        local_348 = uVar9;
        uStack_340 = uVar15;
      }
      param_2 = param_2 + uVar14;
      param_3 = puVar18;
      puVar19 = param_1;
    } while (0x20 < param_2);
  }
  if (1 < param_2) {
    uVar14 = param_2 >> 1;
    if (param_2 < 0x10) {
      puVar19 = param_1 + uVar14 * 4;
      if (param_2 < 8) {
        local_348 = *(undefined8 *)param_1;
        uStack_340 = *(ulonglong *)(param_1 + 2);
        uVar2 = puVar19[1];
        uVar3 = puVar19[2];
        uVar4 = puVar19[3];
        local_358[(uVar14 * 2 + 2) * 2] = *puVar19;
        local_358[uVar14 * 4 + 5] = uVar2;
        local_338[uVar14 * 4 + -2] = uVar3;
        local_338[uVar14 * 4 + -1] = uVar4;
        uVar16 = 1;
      }
      else {
        FUN_14030d224(param_1,&local_348);
        FUN_14030d224(puVar19,local_358 + (uVar14 * 2 + 2) * 2);
        uVar16 = 4;
      }
    }
    else {
      FUN_14030d1e5(param_1,&local_348,local_358 + (param_2 * 2 + 2) * 2);
      FUN_14030d1e5(param_1 + uVar14 * 4,local_358 + (uVar14 * 2 + 2) * 2,
                    auStack_2c8 + param_2 * 0x10);
      uVar16 = 8;
    }
    local_358[0] = 0;
    local_358[1] = 0;
    local_350 = uVar14;
    uVar15 = (ulonglong)(uint)((int)uVar16 << 4);
    bVar27 = false;
    lVar13 = 0;
    do {
      lVar13 = *(longlong *)(local_358 + lVar13 * 2);
      uVar23 = param_2 - uVar14;
      if (lVar13 == 0) {
        uVar23 = uVar14;
      }
      if (uVar16 < uVar23) {
        puVar25 = (undefined4 *)((longlong)local_358 + lVar13 * 0x10 + uVar15 + 0x10);
        puVar26 = (undefined4 *)((longlong)param_1 + lVar13 * 0x10 + uVar15);
        lVar24 = uVar23 - uVar16;
        do {
          uVar6 = puVar26[1];
          uVar7 = puVar26[2];
          uVar8 = puVar26[3];
          *puVar25 = *puVar26;
          puVar25[1] = uVar6;
          puVar25[2] = uVar7;
          puVar25[3] = uVar8;
          FUN_14030d439(local_358 + (lVar13 * 2 + 2) * 2,puVar25);
          puVar25 = puVar25 + 4;
          puVar26 = puVar26 + 4;
          lVar24 = lVar24 + -1;
        } while (lVar24 != 0);
      }
      lVar13 = 1;
      bVar28 = !bVar27;
      bVar27 = true;
    } while (bVar28);
    FUN_14030d31a(&local_348,param_2,param_1);
  }
  return;
}


