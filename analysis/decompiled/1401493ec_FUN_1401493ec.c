// FUN_1401493ec @ 1401493ec size=2415

undefined8 FUN_1401493ec(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 ****ppppuVar3;
  char cVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  undefined8 ****ppppuVar8;
  char *pcVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  undefined8 uVar13;
  undefined8 in_stack_fffffffffffff568;
  undefined4 uVar14;
  undefined1 local_a81;
  undefined4 local_a80;
  undefined3 uStack_a7c;
  undefined4 uStack_a78;
  undefined3 uStack_a74;
  undefined8 ****local_a70;
  undefined8 local_a68;
  undefined8 uStack_a60;
  undefined8 local_a58;
  undefined8 local_a50;
  undefined8 uStack_a48;
  undefined8 ****local_a40;
  undefined8 local_a38;
  undefined8 local_a30;
  int local_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined8 local_a18;
  undefined8 ****ppppuStack_a10;
  ulonglong local_a08;
  undefined8 uStack_a00;
  undefined4 local_9f8;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined8 ****local_9e0;
  char local_9d8;
  undefined4 local_9d7;
  undefined3 uStack_9d3;
  undefined1 uStack_9d0;
  undefined4 uStack_9cf;
  undefined3 uStack_9cb;
  undefined1 uStack_9c8;
  undefined3 uStack_9c7;
  undefined4 uStack_9c4;
  undefined4 local_9c0;
  undefined4 uStack_9bc;
  ulonglong local_9b8;
  undefined8 uStack_9b0;
  undefined8 ****local_9a8;
  undefined8 local_9a0;
  undefined8 ****local_998;
  char *local_990;
  undefined8 local_988;
  undefined8 local_980;
  undefined8 local_790;
  undefined8 ****local_788;
  undefined8 ****local_780;
  undefined8 ****ppppuStack_778;
  undefined8 ****local_770;
  undefined8 uStack_768;
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined1 local_750 [472];
  undefined8 ****local_578;
  int local_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 local_560;
  undefined4 uStack_55c;
  undefined8 uStack_558;
  ulonglong local_550;
  undefined8 uStack_548;
  longlong local_360;
  undefined8 ****local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined8 local_330;
  char local_328;
  undefined4 uStack_327;
  undefined3 uStack_323;
  undefined8 ****local_320;
  undefined8 ****local_318;
  undefined8 ****local_310;
  undefined8 *local_308;
  undefined **local_300;
  undefined **local_2f8;
  undefined8 ****local_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 ****local_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [472];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff568 >> 0x20);
  if (*(char *)(param_1 + 0x1450) == '\0') {
    FUN_140469a10(param_1 + 0xae8,param_1 + 0x188,0x960);
  }
  else if (*(char *)(param_1 + 0x1450) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140149d54;
  }
  if (*(char *)(param_1 + 0x1440) == '\0') {
    FUN_1400e929f(&local_578,param_1 + 0xae8);
    local_a68._0_3_ = (undefined3)((uint)local_570 >> 8);
    local_a68._0_7_ = CONCAT43(uStack_56c,(undefined3)local_a68);
    ppppuVar10 = (undefined8 ****)CONCAT44(uStack_564,uStack_568);
    ppppuVar12 = (undefined8 ****)CONCAT44(uStack_55c,local_560);
    if (local_578 == (undefined8 ****)0xffffffffffffffff) {
      local_a80 = CONCAT13((char)uStack_56c,(undefined3)local_a68);
      uStack_a7c = (undefined3)((uint)uStack_56c >> 8);
      ppppuVar8 = uStack_558;
      cVar4 = (char)local_570;
    }
    else {
      FUN_140469a10(&uStack_230,&local_550,0x1f0);
      uStack_24c = local_a68._3_4_;
      local_238 = uStack_558;
      local_258 = local_578;
      uStack_250 = CONCAT31((int3)local_a68,(char)local_570);
      ppppuVar8 = (undefined8 ****)(param_1 + 0xae8);
      uStack_548 = 0;
      local_578 = (undefined8 ****)0x1404f3676;
      local_570 = 0xb;
      uStack_56c = 0;
      uStack_568 = 0x404ed9e0;
      uStack_564 = 1;
      local_560 = 5;
      uStack_55c = 0;
      uVar11 = param_1 + 0xce8;
      uStack_558 = ppppuVar8;
      local_550 = uVar11;
      local_248 = ppppuVar10;
      uStack_240 = ppppuVar12;
      FUN_1400b4172(&local_790,&local_578);
      ppppuVar10 = ppppuStack_778;
      ppppuVar3 = local_780;
      if ((char)local_790 == -1) {
        local_a70 = local_788;
        uStack_548 = 0;
        local_578 = (undefined8 ****)0x1404f3676;
        local_570 = 0xb;
        uStack_56c = 0;
        pcVar9 = "valu";
        uStack_568 = 0x404edb09;
        uStack_564 = 1;
        local_560 = 5;
        uStack_55c = 0;
        if (*(char *)(param_1 + 0xcc8) != -1) {
          uStack_558 = ppppuVar8;
          local_550 = uVar11;
          lVar5 = FUN_140354015("valu",5,param_1 + 0xcc8);
          if (lVar5 == 0) {
            ppppuVar12 = (undefined8 ****)0x2;
          }
          else {
            FUN_14011443c(&local_9a8,lVar5);
            if (local_9a8 == (undefined8 ****)0xffffffffffffffff) {
              uStack_768 = local_9a0;
              goto LAB_140149c43;
            }
            uVar11 = (ulonglong)local_9a0 & 0xff;
            local_a38 = local_988;
            local_a30 = local_980;
            pcVar9 = local_990;
            ppppuVar12 = local_9a8;
            ppppuVar8 = local_998;
          }
          uStack_a74 = (undefined3)((ulonglong)local_9a0 >> 0x28);
          uStack_a78 = local_9a0._1_4_;
          FUN_140469a10(param_1 + 0xd00,&local_258,0x218);
          *(undefined8 *****)(param_1 + 0xf48) = local_a70;
          *(undefined8 *****)(param_1 + 0xf50) = ppppuVar3;
          *(undefined8 *****)(param_1 + 0xf58) = ppppuVar10;
          *(undefined8 *****)(param_1 + 0xf18) = ppppuVar12;
          *(char *)(param_1 + 0xf20) = (char)uVar11;
          *(undefined4 *)(param_1 + 0xf21) = uStack_a78;
          *(uint *)(param_1 + 0xf24) = CONCAT31(uStack_a74,uStack_a78._3_1_);
          *(undefined8 *****)(param_1 + 0xf28) = ppppuVar8;
          *(char **)(param_1 + 0xf30) = pcVar9;
          *(undefined8 *)(param_1 + 0xf38) = local_a38;
          *(undefined8 *)(param_1 + 0xf40) = local_a30;
          *(undefined1 *)(param_1 + 0xf60) = 0;
          FUN_140469a10(param_1 + 0xf68,param_1 + 0xd00,0x268);
          *(undefined1 *)(param_1 + 0x1438) = 0;
          goto LAB_14014978c;
        }
        local_780 = (undefined8 ****)&uStack_568;
        local_788 = (undefined8 ****)&LAB_1402fc805;
        ppppuStack_778 = (undefined8 ****)&LAB_1402fc805;
        local_790 = &local_578;
        uStack_558 = ppppuVar8;
        local_550 = uVar11;
        FUN_140004220(&local_308,&DAT_1404efe8f);
        uStack_768 = (undefined8 ****)FUN_140487876(&local_308);
LAB_140149c43:
        local_788 = (undefined8 ****)0x1404f3676;
        local_780 = (undefined8 ****)&DAT_0000000b;
        ppppuStack_778 = (undefined8 ****)0x1404edb09;
        local_770 = (undefined8 ****)&DAT_00000005;
        local_790 = (undefined8 ****)0x8000000000000008;
        local_308 = &local_a50;
        local_a50 = (undefined8 ****)0x0;
        uStack_a48 = (undefined8 ****)0x1;
        local_a40 = (undefined8 ****)0x0;
        local_2f8 = (undefined **)0x60000020;
        local_300 = &PTR_DAT_140542088;
        cVar4 = FUN_1403be485();
        ppppuVar8 = local_a40;
        ppppuVar12 = uStack_a48;
        ppppuVar10 = local_a50;
        if (cVar4 != '\0') goto LAB_140149d19;
        FUN_1400827b6(&local_790);
        local_a80 = uStack_a78;
        uStack_a7c = uStack_a74;
        cVar4 = '\x03';
        if (local_a70 != (undefined8 ****)0xffffffffffffffff) {
          FUN_1400011d8(local_a70,ppppuVar3,1,1);
        }
      }
      else {
        uStack_a7c = (undefined3)((ulonglong)local_790 >> 0x28);
        local_a80 = local_790._1_4_;
        ppppuVar8 = ppppuStack_778;
        ppppuVar10 = local_788;
        ppppuVar12 = local_780;
        cVar4 = (char)local_790;
      }
      FUN_1400849c3(&local_258);
    }
    FUN_140085521(param_1 + 0xae8);
    uVar13 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1440) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140149d54;
    }
    if (*(char *)(param_1 + 0x1438) == '\0') {
LAB_14014978c:
      FUN_140469a10(param_1 + 0x11d0,param_1 + 0xf68,0x268);
    }
    else if (*(char *)(param_1 + 0x1438) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140149d54;
    }
    if ((*(byte *)(param_1 + 0x1430) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f3ae0;
LAB_140149d54:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_9a8,param_1 + 0x11d0,0x218);
    local_a58 = *(undefined8 *)(param_1 + 0x1428);
    local_a68 = *(undefined8 *)(param_1 + 0x1418);
    uStack_a60 = *(undefined8 *)(param_1 + 0x1420);
    lVar5 = *(longlong *)(param_1 + 0x13e8);
    local_a70 = *(undefined8 *****)(param_1 + 0x13f0);
    uVar13 = *(undefined8 *)(param_1 + 0x13f8);
    uVar1 = *(undefined8 *)(param_1 + 0x1400);
    local_9f8 = *(undefined4 *)(param_1 + 0x1408);
    uStack_9f4 = *(undefined4 *)(param_1 + 0x140c);
    uStack_9f0 = *(undefined4 *)(param_1 + 0x1410);
    uStack_9ec = *(undefined4 *)(param_1 + 0x1414);
    FUN_1400fb331(&local_258,&local_9a8);
    ppppuVar12 = local_258;
    ppppuVar10 = (undefined8 ****)CONCAT44(uStack_24c,uStack_250);
    if (local_258 == (undefined8 ****)0xffffffffffffffff) {
      if (lVar5 != 2) {
        FUN_1400011d8(uVar13,uVar1,1,1);
      }
      ppppuStack_a10 = (undefined8 ****)CONCAT44(uStack_22c,uStack_230);
      local_a08 = CONCAT44(uStack_224,local_228);
      uStack_a00 = CONCAT44(uStack_21c,uStack_220);
      local_a28 = (int)local_248;
      uStack_a24 = local_248._4_4_;
      uStack_a20 = (undefined4)uStack_240;
      uStack_a1c = uStack_240._4_4_;
      local_a18 = local_238;
      *(undefined1 *)(param_1 + 0x1430) = 1;
      if (ppppuVar10 == (undefined8 ****)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0x1438) = 3;
        *(undefined1 *)(param_1 + 0x1440) = 3;
        uVar13 = 1;
        goto LAB_140149bad;
      }
    }
    else {
      FUN_140469a10(local_750,local_218,0x1d8);
      local_780 = local_248;
      ppppuStack_778 = uStack_240;
      local_770 = local_238;
      uStack_768 = (undefined8 ****)CONCAT44(uStack_22c,uStack_230);
      local_760 = local_228;
      uStack_75c = uStack_224;
      uStack_758 = uStack_220;
      uStack_754 = uStack_21c;
      local_790 = ppppuVar12;
      local_788 = ppppuVar10;
      FUN_1400851ba(&local_578,&local_790);
      local_358 = local_a70;
      local_340 = local_9f8;
      uStack_33c = uStack_9f4;
      uStack_338 = uStack_9f0;
      uStack_334 = uStack_9ec;
      local_360 = lVar5;
      local_350 = uVar13;
      local_348 = uVar1;
      ppuVar7 = (undefined **)FUN_140361f10(0,0x248);
      if (ppuVar7 == (undefined **)0x0) {
        FUN_14046a644(8,0x248);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140469a10(ppuVar7,&local_578,0x248);
      local_2f8 = &PTR_FUN_1404f1180;
      local_308 = (undefined8 *)CONCAT71(local_308._1_7_,0x1d);
      local_300 = ppuVar7;
      FUN_1403b46cb(&local_a50,&local_790);
      if ((int)local_a50 == -1) {
        ppppuVar10 = (undefined8 ****)0xffffffffffffffff;
      }
      else {
        local_a18 = local_a40;
        local_a28 = (int)local_a50;
        uStack_a24 = local_a50._4_4_;
        uStack_a20 = (undefined4)uStack_a48;
        uStack_a1c = uStack_a48._4_4_;
        ppppuVar10 = (undefined8 ****)&DAT_8000000000000000;
      }
      FUN_1400849c3(&local_790);
      *(undefined1 *)(param_1 + 0x1430) = 1;
    }
    FUN_140149d5b(param_1 + 0x11d0);
    if (ppppuVar10 == (undefined8 ****)0xffffffffffffffff) {
      FUN_14009f61f(&local_9e0);
      if (local_9e0 != (undefined8 ****)0xffffffffffffffff) {
        local_550 = local_9b8;
        uStack_548 = uStack_9b0;
        local_560 = CONCAT31(uStack_9c7,uStack_9c8);
        uStack_56c = CONCAT31(uStack_9d3,(char)((uint)local_9d7 >> 0x18));
        uStack_568 = CONCAT31((int3)uStack_9cf,uStack_9d0);
        uStack_564 = CONCAT31(uStack_9cb,(char)((uint)uStack_9cf >> 0x18));
        uStack_55c = uStack_9c4;
        uStack_558 = (undefined8 ****)CONCAT44(uStack_9bc,local_9c0);
        local_578 = local_9e0;
        local_570 = CONCAT31((int3)local_9d7,local_9d8);
        goto LAB_140149a77;
      }
      uStack_a7c = uStack_9d3;
      local_a80 = local_9d7;
      ppppuVar10 = (undefined8 ****)CONCAT35(uStack_9cb,CONCAT41(uStack_9cf,uStack_9d0));
      ppppuVar12 = (undefined8 ****)CONCAT44(uStack_9c4,CONCAT31(uStack_9c7,uStack_9c8));
      ppppuVar8 = (undefined8 ****)CONCAT44(uStack_9bc,local_9c0);
      uVar13 = 0;
      cVar4 = local_9d8;
    }
    else {
      local_570 = local_a28;
      uStack_56c = uStack_a24;
      uStack_568 = uStack_a20;
      uStack_564 = uStack_a1c;
      local_560 = (undefined4)local_a18;
      uStack_55c = local_a18._4_4_;
      uStack_558 = ppppuStack_a10;
      local_550 = local_a08;
      uStack_548 = uStack_a00;
      local_578 = ppppuVar10;
LAB_140149a77:
      local_9a8 = (undefined8 ****)0x0;
      local_9a0 = (undefined8 ****)0x1;
      local_998 = (undefined8 ****)0x0;
      local_780 = (undefined8 ****)0x60000020;
      local_790 = &local_9a8;
      local_788 = (undefined8 ****)&PTR_DAT_140542088;
      cVar4 = FUN_1403be485();
      ppppuVar8 = local_998;
      ppppuVar12 = local_9a0;
      ppppuVar10 = local_9a8;
      if (cVar4 != '\0') {
LAB_140149d19:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_a81,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_1400827b6(&local_578);
      uVar13 = 1;
      cVar4 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1438) = 1;
    FUN_140085521(param_1 + 0xae8);
  }
  FUN_1400855b0(param_1 + 0xce8);
  *(undefined1 *)(param_1 + 0x1440) = 1;
  FUN_140149dc9(param_1 + 0xae8);
  uStack_323 = uStack_a7c;
  uStack_327 = local_a80;
  local_330 = uVar13;
  local_328 = cVar4;
  local_320 = ppppuVar10;
  local_318 = ppppuVar12;
  local_310 = ppppuVar8;
  FUN_140469a10(&local_578,param_1,0x168);
  local_248 = *(undefined8 *****)(param_1 + 0x178);
  local_258 = *(undefined8 *****)(param_1 + 0x168);
  uStack_250 = *(undefined4 *)(param_1 + 0x170);
  uStack_24c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_578,*(undefined8 *)(param_1 + 0x180),&local_330,&local_258,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x1448)),*(undefined4 *)(param_1 + 0x144c)
               );
  uVar6 = 1;
  uVar13 = 0;
LAB_140149bad:
  *(undefined1 *)(param_1 + 0x1450) = uVar6;
  return uVar13;
}


