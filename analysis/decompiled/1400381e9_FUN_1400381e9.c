// FUN_1400381e9 @ 1400381e9 size=1647

void FUN_1400381e9(undefined8 *param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 **ppuVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  char cVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 **ppuVar20;
  ulonglong uVar21;
  char local_3d9;
  ulonglong local_3d8;
  longlong local_3c0;
  longlong local_3b8;
  undefined8 *local_3a8;
  longlong lStack_3a0;
  undefined8 *local_398;
  undefined8 *local_390;
  longlong local_388;
  undefined8 *local_380;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined1 local_368;
  undefined8 local_358;
  undefined8 uStack_350;
  longlong local_348;
  char local_33a;
  undefined4 local_339;
  undefined4 uStack_335;
  undefined4 uStack_331;
  undefined4 uStack_32d;
  undefined1 local_329;
  undefined8 *local_328;
  longlong local_320;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined1 local_308;
  undefined4 local_2f9;
  undefined4 uStack_2f5;
  undefined4 uStack_2f1;
  undefined4 uStack_2ed;
  undefined1 local_2e9;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 uStack_2c0;
  undefined8 *local_260;
  longlong local_258;
  longlong local_250;
  undefined1 local_1d8 [136];
  undefined1 local_150 [136];
  undefined1 local_c8 [136];
  
  if (*(char *)(param_2 + 0x60) != '\0') {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0xffffffffffffffff;
    param_1[0x17] = 0xffffffffffffffff;
    *param_1 = 0;
    param_1[1] = 1;
    param_1[4] = 8;
    param_1[5] = 0;
    FUN_1400393a3(param_2);
    return;
  }
  FUN_140038858(local_1d8,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  FUN_140038858(&local_2e8,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  local_328 = param_1;
  if (local_2e8 == (undefined8 *)0xffffffffffffffff) {
    FUN_14003915a(local_150,local_1d8);
    FUN_140039343(&local_2e8);
  }
  else {
    FUN_140469a10(local_150,&local_2e8,0x88);
  }
  FUN_140038858(&local_260,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  FUN_140469a10(&local_2e8,local_1d8,0x88);
  ppuVar20 = (undefined8 **)&local_2e8;
  ppuVar5 = &local_260;
  if (local_260 == (undefined8 *)0xffffffffffffffff) {
    ppuVar20 = &local_260;
    ppuVar5 = (undefined8 **)&local_2e8;
  }
  FUN_140469a10(local_c8,ppuVar5,0x88);
  FUN_140039343(ppuVar20);
  lVar2 = *(longlong *)(param_2 + 0x50);
  uVar3 = *(ulonglong *)(param_2 + 0x58);
  local_3a8 = (undefined8 *)0x0;
  lStack_3a0 = 1;
  local_398 = (undefined8 *)0x0;
  local_358 = 0;
  uStack_350 = 8;
  local_348 = 0;
  local_3b8 = 1;
  puVar17 = (undefined8 *)0x0;
  uVar12 = 0;
  uVar10 = 0;
  local_320 = param_2;
  do {
    bVar7 = true;
    uVar21 = uVar12;
    local_380 = puVar17;
    if (uVar3 < uVar12) {
    }
    else {
      do {
        uVar12 = lVar2 + uVar21;
        if (uVar3 - uVar21 < 0x10) {
          if (uVar3 == uVar21) goto LAB_140038416;
          uVar14 = 0;
          while (*(char *)(uVar12 + uVar14) != ',') {
            uVar14 = uVar14 + 1;
            if (uVar3 - uVar21 == uVar14) goto LAB_140038416;
          }
        }
        else {
          uVar11 = FUN_140017b30(0x2c);
          uVar14 = uVar12;
          if ((uVar11 & 1) == 0) {
LAB_140038416:
            uVar12 = uVar3;
            break;
          }
        }
        uVar12 = uVar14 + uVar21 + 1;
        uVar14 = uVar14 + uVar21;
        if ((uVar14 < uVar3) && (*(char *)(lVar2 + uVar14) == ',')) {
          bVar7 = false;
          local_3d8 = uVar12;
          goto LAB_140038421;
        }
        uVar21 = uVar12;
      } while (uVar12 <= uVar3);
    }
    uVar14 = uVar3;
    local_3d8 = uVar10;
LAB_140038421:
    lVar15 = uVar14 - uVar10;
    local_390 = (undefined8 *)FUN_1403fad23(uVar10 + lVar2);
    local_2e8 = (undefined8 *)0x1;
    uStack_2e0 = &DAT_1404df5a8;
    local_2d8 = (undefined8 *)0x1;
    uStack_2d0 = &DAT_1404df5d0;
    lVar19 = 0;
    local_388 = lVar15;
    local_260 = local_390;
    local_258 = lVar15;
    do {
      local_250 = 0;
      (**(code **)(*(longlong *)((longlong)&uStack_2e0 + lVar19) + 0x20))
                (&local_33a,*(undefined8 *)((longlong)&local_2e8 + lVar19),&local_260);
      cVar9 = local_33a;
      if (local_33a != '\x02') {
        local_3d9 = local_33a;
        goto LAB_1400384fe;
      }
      lVar19 = lVar19 + 0x10;
      local_250 = 0;
      local_378 = local_339;
      uStack_374 = uStack_335;
      uStack_370 = uStack_331;
      uStack_36c = uStack_32d;
      local_368 = local_329;
    } while (lVar19 != 0x20);
    local_3d9 = '\x02';
LAB_1400384fe:
    local_368 = local_329;
    uStack_36c = uStack_32d;
    uStack_370 = uStack_331;
    uStack_374 = uStack_335;
    local_378 = local_339;
    bVar18 = false;
    puVar16 = &local_2e8;
    do {
      puVar17 = (undefined8 *)puVar16[1];
      if ((code *)*puVar17 != (code *)0x0) {
        (*(code *)*puVar17)(*puVar16);
      }
      if (puVar17[1] != 0) {
        FUN_140006e1f(*puVar16,puVar17[2]);
      }
      puVar17 = local_380;
      lVar15 = local_388;
      puVar8 = local_390;
      bVar6 = !bVar18;
      bVar18 = true;
      puVar16 = &local_2d8;
    } while (bVar6);
    if ((cVar9 == '\x02') || (local_250 != local_258)) {
      FUN_14001c950(&local_2f9,local_390,local_388);
      puVar17 = local_380;
      if ((char)local_2f9 == '\x02') {
        lVar19 = lVar15;
        FUN_1403fad23(puVar8);
        if (lVar19 != 0) {
          if (lVar15 < 0) {
            uVar13 = 0;
LAB_140038785:
            FUN_14046a627(uVar13,local_3c0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          if (lVar15 == 0) {
            local_3c0 = 1;
            lVar15 = 0;
          }
          else {
            local_3c0 = FUN_140361f10(0,lVar15);
            if (local_3c0 == 0) {
              uVar13 = 1;
              local_3c0 = lVar15;
              goto LAB_140038785;
            }
            FUN_140469a10(local_3c0,local_390,lVar15);
          }
          lVar19 = local_348;
          if (local_348 == local_358) {
            FUN_140300f0c(&local_358);
          }
          *(longlong *)(uStack_350 + lVar19 * 0x18) = lVar15;
          *(longlong *)(uStack_350 + 8 + lVar19 * 0x18) = local_3c0;
          *(longlong *)(uStack_350 + 0x10 + lVar19 * 0x18) = local_388;
          local_348 = lVar19 + 1;
          goto LAB_14003875c;
        }
      }
      else {
        if (local_380 == local_3a8) {
          FUN_14003936d(&local_3a8);
        }
        *(undefined1 *)(lStack_3a0 + (longlong)puVar17 * 0x12) = 2;
        puVar1 = (undefined4 *)(lStack_3a0 + 1 + (longlong)puVar17 * 0x12);
        *puVar1 = local_2f9;
        puVar1[1] = uStack_2f5;
        puVar1[2] = uStack_2f1;
        puVar1[3] = uStack_2ed;
        local_3b8 = lStack_3a0;
        *(undefined1 *)(lStack_3a0 + 0x11 + (longlong)puVar17 * 0x12) = local_2e9;
        puVar17 = (undefined8 *)((longlong)puVar17 + 1);
        local_398 = puVar17;
      }
    }
    else {
      local_308 = local_368;
      local_318 = local_378;
      uStack_314 = uStack_374;
      uStack_310 = uStack_370;
      uStack_30c = uStack_36c;
      if (local_380 == local_3a8) {
        FUN_14003936d(&local_3a8);
        local_3b8 = lStack_3a0;
      }
      *(char *)(local_3b8 + (longlong)puVar17 * 0x12) = local_3d9;
      puVar1 = (undefined4 *)(local_3b8 + 1 + (longlong)puVar17 * 0x12);
      *puVar1 = local_318;
      puVar1[1] = uStack_314;
      puVar1[2] = uStack_310;
      puVar1[3] = uStack_30c;
      *(undefined1 *)(local_3b8 + 0x11 + (longlong)puVar17 * 0x12) = local_308;
      puVar17 = (undefined8 *)((longlong)puVar17 + 1);
      local_398 = puVar17;
LAB_14003875c:
    }
    puVar16 = local_328;
    uVar10 = local_3d8;
    if (bVar7) {
      local_2d8 = local_398;
      local_2e8 = local_3a8;
      uStack_2e0 = (undefined8 *)lStack_3a0;
      uStack_2d0._0_4_ = (undefined4)local_358;
      uStack_2d0._4_4_ = local_358._4_4_;
      uStack_2c8 = (undefined4)uStack_350;
      uStack_2c4 = uStack_350._4_4_;
      uStack_2c0 = local_348;
      FUN_140469a10(local_328 + 6,local_150,0x88);
      FUN_140469a10(puVar16 + 0x17,local_c8,0x88);
      *(undefined4 *)puVar16 = (undefined4)local_2e8;
      *(undefined4 *)((longlong)puVar16 + 4) = local_2e8._4_4_;
      *(undefined4 *)(puVar16 + 1) = (undefined4)uStack_2e0;
      *(undefined4 *)((longlong)puVar16 + 0xc) = uStack_2e0._4_4_;
      *(undefined4 *)(puVar16 + 2) = (undefined4)local_2d8;
      *(undefined4 *)((longlong)puVar16 + 0x14) = local_2d8._4_4_;
      *(undefined4 *)(puVar16 + 3) = (undefined4)uStack_2d0;
      *(undefined4 *)((longlong)puVar16 + 0x1c) = uStack_2d0._4_4_;
      *(undefined4 *)(puVar16 + 4) = uStack_2c8;
      *(undefined4 *)((longlong)puVar16 + 0x24) = uStack_2c4;
      *(undefined4 *)(puVar16 + 5) = (undefined4)uStack_2c0;
      *(undefined4 *)((longlong)puVar16 + 0x2c) = uStack_2c0._4_4_;
      FUN_1400393a3(local_320);
      return;
    }
  } while( true );
}


