// FUN_140263724 @ 140263724 size=2987

void FUN_140263724(longlong *param_1,longlong param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  HANDLE hHeap;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  longlong *plVar14;
  longlong *plVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  longlong local_5a8;
  longlong local_5a0;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined4 local_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  longlong local_528;
  longlong local_508;
  longlong *plStack_500;
  longlong local_4f8;
  longlong *plStack_4f0;
  longlong local_4e8;
  longlong *plStack_4e0;
  longlong local_4d8 [3];
  undefined **local_4c0;
  longlong local_4b8;
  longlong local_4b0;
  longlong local_4a8;
  longlong local_4a0 [4];
  undefined8 uStack_480;
  longlong local_478;
  longlong *plStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 *local_3b8;
  undefined **ppuStack_3b0;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  longlong local_388;
  undefined8 uStack_380;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  longlong local_350;
  undefined1 local_348 [96];
  undefined8 local_2e8;
  longlong local_2e0;
  longlong local_2b8 [14];
  longlong local_248 [9];
  longlong local_200;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong local_1c8;
  undefined1 local_1c0 [144];
  undefined4 local_130;
  longlong local_128 [10];
  longlong local_d8 [19];
  
  if (*param_3 == -1) {
    FUN_1403fdda4(&local_508);
    local_458 = 0;
    lVar6 = 0;
  }
  else {
    FUN_1403fdda4(&local_508);
    local_458 = 0;
    local_448 = (undefined8 *)0x0;
    FUN_140469a10(&local_388,&local_508,0xb0);
    FUN_140267eb5(&local_508,&local_388,param_3);
    lVar6 = (longlong)local_448;
  }
  FUN_140469a10(&local_388,&local_508,0xc0);
  puVar5 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar5 = param_4;
  if (lVar6 != 0) {
    if ((code *)*uStack_440 != (code *)0x0) {
      (*(code *)*uStack_440)(lVar6);
    }
    if (uStack_440[1] != (undefined *)0x0) {
      FUN_140006e1f(lVar6,uStack_440[2]);
    }
  }
  plVar14 = &local_388;
  FUN_140469a10(&local_508,plVar14,0xc0);
  uVar13 = (uint)plVar14;
  uStack_440 = &PTR_LAB_1404e56b0;
  local_448 = puVar5;
  lVar6 = FUN_140084c9d(*(undefined8 *)(param_2 + 0x158));
  uVar13 = uVar13 & 0xffffff01;
  cVar1 = *(char *)((longlong)param_3 + 0x94);
  if (cVar1 == -1) {
LAB_140263a16:
    if ((int)param_3[0xd] != -1) {
      FUN_140469a10(&local_388,&local_508,0xd0);
      FUN_1403bbac9(&local_558,param_3 + 0xd,*(undefined8 *)(lVar6 + 8),
                    *(undefined8 *)(lVar6 + 0x10));
      plVar14 = uStack_550;
      if (local_558 != -1) {
        param_1[6] = local_528;
        *(undefined4 *)(param_1 + 4) = local_538;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_534;
        *(undefined4 *)(param_1 + 5) = uStack_530;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_52c;
        *(undefined4 *)(param_1 + 2) = (undefined4)local_548;
        *(undefined4 *)((longlong)param_1 + 0x14) = local_548._4_4_;
        *(undefined4 *)(param_1 + 3) = (undefined4)uStack_540;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_540._4_4_;
        *param_1 = local_558;
        param_1[1] = (longlong)uStack_550;
        FUN_140267fa7(&local_388);
        FUN_1400246e3(lVar6,uVar13);
        goto LAB_140263ab3;
      }
      LOCK();
      lVar10 = *uStack_550;
      if (lVar10 == 1) {
        *uStack_550 = 0;
      }
      UNLOCK();
      plVar15 = uStack_550;
      if (lVar10 == 1) {
        lVar10 = uStack_550[2];
        plVar15 = (longlong *)uStack_550[3];
        local_558 = uStack_550[4];
        plVar4 = (longlong *)uStack_550[5];
        if (uStack_550 != (longlong *)0xffffffffffffffff) {
          LOCK();
          uStack_550 = uStack_550 + 1;
          *uStack_550 = *uStack_550 + -1;
          UNLOCK();
          if (*uStack_550 == 0) {
            uStack_550 = plVar4;
            hHeap = GetProcessHeap();
            HeapFree(hHeap,0,plVar14);
            plVar4 = uStack_550;
          }
        }
        uStack_550 = plVar4;
        if (lVar10 == -2) goto LAB_140263b9d;
        local_568 = local_558;
        uStack_560 = uStack_550;
        local_578 = lVar10;
        uStack_570 = plVar15;
      }
      else {
LAB_140263b9d:
        if (plVar15[2] == -1) {
          local_578 = -1;
          uStack_570 = (longlong *)plVar15[3];
          local_568 = plVar15[4];
        }
        else {
          FUN_1402ae1b7(&local_578);
        }
        uStack_560 = (longlong *)plVar15[5];
        LOCK();
        *plVar15 = *plVar15 + -1;
        UNLOCK();
        if (*plVar15 == 0) {
          FUN_1403bbbec(plVar15);
        }
      }
      FUN_140268006(&local_508,&local_388,&local_578);
    }
    lVar12 = local_4b0;
    lVar9 = local_4b8;
    lVar10 = param_3[3];
    bVar16 = lVar10 == -1;
    if (!bVar16) {
      lVar11 = param_3[4];
      lVar2 = param_3[5];
      local_428 = (undefined4)local_448;
      uStack_424 = local_448._4_4_;
      uStack_420 = (undefined4)uStack_440;
      uStack_41c = uStack_440._4_4_;
      local_438 = (undefined4)local_458;
      uStack_434 = local_458._4_4_;
      uStack_430 = uStack_450;
      uStack_42c = uStack_44c;
      plVar14 = &local_508;
      plVar15 = &local_388;
      for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      plVar14 = local_4a0;
      plVar15 = &local_558;
      for (lVar8 = 9; lVar8 != 0; lVar8 = lVar8 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      if (lVar2 < 0) {
        uVar7 = 0;
LAB_140263ca1:
        local_2e0 = lVar2;
        goto LAB_1402641d9;
      }
      if (lVar2 == 0) {
        local_5a0 = 1;
        local_5a8 = 0;
      }
      else {
        local_5a0 = FUN_140361f10(0,lVar2);
        if (local_5a0 == 0) {
          uVar7 = 1;
          goto LAB_140263ca1;
        }
        FUN_140469a10(local_5a0,lVar11,lVar2);
        local_5a8 = lVar2;
      }
      if (lVar9 != -1) {
        FUN_1400011d8(lVar9,lVar12,1,1);
      }
      plVar14 = &local_388;
      plVar15 = local_128;
      for (lVar9 = 10; lVar9 != 0; lVar9 = lVar9 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      plVar14 = &local_558;
      plVar15 = local_248;
      for (lVar9 = 9; lVar9 != 0; lVar9 = lVar9 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      FUN_1400011d8(lVar10,lVar11,1,1);
      plVar14 = local_128;
      plVar15 = &local_508;
      for (lVar10 = 10; lVar10 != 0; lVar10 = lVar10 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      local_4b8 = local_5a8;
      local_4b0 = local_5a0;
      local_4a8 = lVar2;
      plVar14 = local_248;
      plVar15 = local_4a0;
      for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      local_448 = (undefined8 *)CONCAT44(uStack_424,local_428);
      uStack_440 = (undefined **)CONCAT44(uStack_41c,uStack_420);
      local_458 = CONCAT44(uStack_434,local_438);
      uStack_450 = uStack_430;
      uStack_44c = uStack_42c;
    }
    lVar12 = local_4a0[1];
    lVar9 = local_4a0[0];
    lVar10 = param_3[6];
    bVar17 = lVar10 == -1;
    if (!bVar17) {
      lVar11 = param_3[7];
      lVar2 = param_3[8];
      local_408 = (undefined4)local_448;
      uStack_404 = local_448._4_4_;
      uStack_400 = (undefined4)uStack_440;
      uStack_3fc = uStack_440._4_4_;
      local_418 = local_458;
      uStack_410 = CONCAT44(uStack_44c,uStack_450);
      plVar14 = &local_508;
      plVar15 = &local_388;
      for (lVar8 = 0xd; lVar8 != 0; lVar8 = lVar8 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      local_558 = local_4a0[3];
      uStack_550 = uStack_480;
      local_548 = local_478;
      uStack_540 = plStack_470;
      local_538 = (undefined4)local_468;
      uStack_534 = local_468._4_4_;
      uStack_530 = (undefined4)uStack_460;
      uStack_52c = uStack_460._4_4_;
      if (lVar2 < 0) {
        uVar7 = 0;
LAB_140263e51:
        local_2e0 = lVar2;
        goto LAB_1402641d9;
      }
      if (lVar2 == 0) {
        local_5a0 = 1;
        local_5a8 = 0;
      }
      else {
        local_5a0 = FUN_140361f10(0,lVar2);
        if (local_5a0 == 0) {
          uVar7 = 1;
          goto LAB_140263e51;
        }
        FUN_140469a10(local_5a0,lVar11,lVar2);
        local_5a8 = lVar2;
      }
      if (lVar9 != -1) {
        FUN_1400011d8(lVar9,lVar12,1,1);
      }
      plVar14 = &local_388;
      plVar15 = local_2b8;
      for (lVar9 = 0xd; lVar9 != 0; lVar9 = lVar9 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      local_3d8 = local_538;
      uStack_3d4 = uStack_534;
      uStack_3d0 = uStack_530;
      uStack_3cc = uStack_52c;
      local_3e8 = (undefined4)local_548;
      uStack_3e4 = local_548._4_4_;
      uStack_3e0 = (undefined4)uStack_540;
      uStack_3dc = uStack_540._4_4_;
      local_3f8 = (undefined4)local_558;
      uStack_3f4 = local_558._4_4_;
      uStack_3f0 = (undefined4)uStack_550;
      uStack_3ec = uStack_550._4_4_;
      FUN_1400011d8(lVar10,lVar11,1,1);
      plVar14 = local_2b8;
      plVar15 = &local_508;
      for (lVar10 = 0xd; lVar10 != 0; lVar10 = lVar10 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      local_4a0[0] = local_5a8;
      local_4a0[1] = local_5a0;
      local_4a0[2] = lVar2;
      local_468 = CONCAT44(uStack_3d4,local_3d8);
      uStack_460 = CONCAT44(uStack_3cc,uStack_3d0);
      local_478 = CONCAT44(uStack_3e4,local_3e8);
      plStack_470 = (longlong *)CONCAT44(uStack_3dc,uStack_3e0);
      local_4a0[3] = CONCAT44(uStack_3f4,local_3f8);
      uStack_480 = (longlong *)CONCAT44(uStack_3ec,uStack_3f0);
      local_448 = (undefined8 *)CONCAT44(uStack_404,local_408);
      uStack_440 = (undefined **)CONCAT44(uStack_3fc,uStack_400);
      local_458 = local_418;
      uStack_450 = (undefined4)uStack_410;
      uStack_44c = uStack_410._4_4_;
    }
    lVar10 = param_3[9];
    bVar18 = lVar10 == -1;
    if (!bVar18) {
      lVar9 = param_3[10];
      lVar12 = param_3[0xb];
      local_3b8 = local_448;
      ppuStack_3b0 = uStack_440;
      local_3c8 = local_458;
      uStack_3c0 = CONCAT44(uStack_44c,uStack_450);
      local_578 = local_508;
      uStack_570 = plStack_500;
      local_568 = local_4f8;
      uStack_560 = plStack_4f0;
      plVar14 = local_4d8;
      plVar15 = &local_388;
      for (lVar11 = 0x10; lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      FUN_140003e60(&local_558,lVar9,lVar12);
      if (local_4e8 != -1) {
        FUN_1400011d8(local_4e8,plStack_4e0,1,1);
      }
      plStack_4e0 = uStack_550;
      local_4e8 = local_558;
      local_388 = local_548;
      uStack_380 = uStack_540;
      local_3a8 = (undefined4)local_578;
      uStack_3a4 = local_578._4_4_;
      uStack_3a0 = (undefined4)uStack_570;
      uStack_39c = uStack_570._4_4_;
      local_398 = (undefined4)local_568;
      uStack_394 = local_568._4_4_;
      uStack_390 = (undefined4)uStack_560;
      uStack_38c = uStack_560._4_4_;
      plVar14 = &local_388;
      plVar15 = local_d8;
      for (lVar12 = 0x10; lVar12 != 0; lVar12 = lVar12 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      FUN_1400011d8(lVar10,lVar9,1,1);
      local_508 = CONCAT44(uStack_3a4,local_3a8);
      plStack_500 = (longlong *)CONCAT44(uStack_39c,uStack_3a0);
      local_4f8 = CONCAT44(uStack_394,local_398);
      plStack_4f0 = (longlong *)CONCAT44(uStack_38c,uStack_390);
      plVar14 = local_d8;
      plVar15 = local_4d8;
      for (lVar10 = 0x10; lVar10 != 0; lVar10 = lVar10 + -1) {
        *plVar15 = *plVar14;
        plVar14 = plVar14 + 1;
        plVar15 = plVar15 + 1;
      }
      local_448 = local_3b8;
      uStack_440 = ppuStack_3b0;
      local_458 = local_3c8;
      uStack_450 = (undefined4)uStack_3c0;
      uStack_44c = uStack_3c0._4_4_;
    }
    if ((char)param_3[0x13] != '\x02') {
      uStack_480 = (longlong *)CONCAT71(uStack_480._1_7_,(char)param_3[0x13]);
    }
    if (*(char *)((longlong)param_3 + 0x99) != '\x02') {
      uStack_480._0_2_ = CONCAT11(*(char *)((longlong)param_3 + 0x99),(undefined1)uStack_480);
    }
    if (*(char *)((longlong)param_3 + 0x9a) != '\x02') {
      uStack_480._0_2_ = CONCAT11(*(char *)((longlong)param_3 + 0x9a),(undefined1)uStack_480);
    }
    FUN_140469a10(&local_388,&local_508,0xd0);
    FUN_140268070(&local_200,&local_388,param_2 + 0xb0);
    if (local_200 != -1) {
      FUN_140469a10(local_348,local_1c0,0x90);
      uStack_380 = (longlong *)CONCAT44(uStack_1f4,local_1f8);
      uStack_378 = uStack_1f0;
      uStack_374 = uStack_1ec;
      local_370 = local_1e8;
      uStack_36c = uStack_1e4;
      uStack_368 = uStack_1e0;
      uStack_364 = uStack_1dc;
      local_360 = local_1d8;
      uStack_35c = uStack_1d4;
      uStack_358 = uStack_1d0;
      uStack_354 = uStack_1cc;
      local_350 = local_1c8;
      local_388 = local_200;
      if (local_2e0 < 0) {
        uVar7 = 0;
LAB_1402641d9:
        FUN_14046a627(uVar7,local_2e0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      if (local_2e0 == 0) {
        lVar9 = 1;
        lVar10 = 0;
      }
      else {
        lVar9 = FUN_140361f10(0,local_2e0);
        if (lVar9 == 0) {
          uVar7 = 1;
          goto LAB_1402641d9;
        }
        FUN_140469a10(lVar9,local_2e8,local_2e0);
        lVar10 = local_2e0;
      }
      *(undefined4 *)(param_1 + 1) = local_130;
      param_1[2] = lVar10;
      param_1[3] = lVar9;
      param_1[4] = local_2e0;
      *param_1 = -1;
      FUN_140225b7a(&local_388);
      FUN_1400246e3(lVar6,uVar13);
      goto LAB_140263b27;
    }
    param_1[6] = local_1c8;
    *(undefined4 *)(param_1 + 4) = local_1d8;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_1d4;
    *(undefined4 *)(param_1 + 5) = uStack_1d0;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_1cc;
    *(undefined4 *)(param_1 + 2) = local_1e8;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_1e4;
    *(undefined4 *)(param_1 + 3) = uStack_1e0;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_1dc;
    *(undefined4 *)param_1 = local_1f8;
    *(undefined4 *)((longlong)param_1 + 4) = uStack_1f4;
    *(undefined4 *)(param_1 + 1) = uStack_1f0;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_1ec;
    FUN_1400246e3(lVar6,uVar13);
  }
  else {
    if (cVar1 == '\0') {
      FUN_1400e9725(&local_388,*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10),
                    (int)param_3[0x12]);
      plVar14 = uStack_380;
      if (local_388 == -1) {
        uVar7 = FUN_140267bbf(uStack_380[2]);
        FUN_1403abf91(local_4d8[2],local_4c0);
        local_4d8[2] = uVar7;
        local_4c0 = &PTR_FUN_1405422c0;
        LOCK();
        *plVar14 = *plVar14 + -1;
        UNLOCK();
        if (*plVar14 == 0) {
          FUN_1400e98f1(plVar14);
        }
        goto LAB_140263a16;
      }
LAB_14026394a:
      param_1[6] = CONCAT44(uStack_354,uStack_358);
      param_1[4] = CONCAT44(uStack_364,uStack_368);
      param_1[5] = CONCAT44(uStack_35c,local_360);
      *(undefined4 *)(param_1 + 2) = uStack_378;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_374;
      *(undefined4 *)(param_1 + 3) = local_370;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_36c;
      *param_1 = local_388;
      param_1[1] = (longlong)uStack_380;
    }
    else {
      if (cVar1 == '\x03') {
        FUN_1400e980b(&local_388,*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10));
        plVar14 = uStack_380;
        if (local_388 != -1) goto LAB_14026394a;
        uVar7 = FUN_140267bbf(uStack_380[2]);
        FUN_1403abf91(local_4d8[2],local_4c0);
        local_4d8[2] = uVar7;
        local_4c0 = &PTR_FUN_140542318;
        LOCK();
        *plVar14 = *plVar14 + -1;
        UNLOCK();
        if (*plVar14 == 0) {
          FUN_1400e9939(plVar14);
        }
        goto LAB_140263a16;
      }
      *param_1 = -0x7fffffffffffffd9;
    }
    FUN_1400246e3(lVar6,uVar13);
    FUN_140267fa7(&local_508);
    if ((int)param_3[0xd] != -1) {
      FUN_140119aaf(param_3 + 0xd);
    }
LAB_140263ab3:
    bVar16 = true;
    bVar17 = true;
    bVar18 = true;
  }
  if ((bool)(bVar16 & param_3[3] != -1)) {
    FUN_1400011d8(param_3[3],param_3[4],1,1);
  }
  if ((bool)(bVar17 & param_3[6] != -1)) {
    FUN_1400011d8(param_3[6],param_3[7],1,1);
  }
  if ((bool)(bVar18 & param_3[9] != -1)) {
    FUN_1400011d8(param_3[9],param_3[10],1,1);
  }
LAB_140263b27:
  FUN_140084d02(param_2);
  return;
}


