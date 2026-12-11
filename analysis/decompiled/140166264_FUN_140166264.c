// FUN_140166264 @ 140166264 size=1871

undefined8 FUN_140166264(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  char *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 in_stack_fffffffffffffa28;
  undefined4 uVar11;
  undefined1 local_5b9;
  undefined4 local_5b8;
  undefined3 uStack_5b4;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  longlong local_5a0;
  undefined **local_598;
  undefined8 uStack_590;
  longlong local_588;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined8 local_548;
  undefined4 local_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined8 local_528;
  char *local_518;
  char local_510;
  undefined4 local_50f;
  undefined3 uStack_50b;
  undefined1 uStack_508;
  undefined4 uStack_507;
  undefined4 uStack_503;
  undefined7 uStack_4ff;
  longlong local_4f8;
  longlong local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined **local_4d8;
  undefined8 uStack_4d0;
  longlong local_4c8;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  char *local_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 uStack_348;
  undefined4 uStack_347;
  undefined4 uStack_343;
  undefined7 uStack_33f;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined1 local_318 [304];
  char *local_1e8;
  undefined8 local_1e0;
  undefined **local_1d8;
  undefined8 uStack_1d0;
  longlong local_1c8;
  longlong local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8 [296];
  undefined8 local_80;
  char local_78;
  undefined4 uStack_77;
  undefined3 uStack_73;
  undefined **local_70;
  undefined8 local_68;
  longlong local_60;
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffa28 >> 0x20);
  if (*(char *)(param_1 + 4000) == '\0') {
    FUN_140469a10(param_1 + 0x890,param_1 + 0x188,0x708);
  }
  else if (*(char *)(param_1 + 4000) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401669ac;
  }
  if (*(char *)(param_1 + 0xf90) == '\0') {
    FUN_140084eba(&local_1e8,param_1 + 0x890);
    local_5b0._0_7_ = (undefined7)((ulonglong)local_1e0 >> 8);
    if (local_1e8 == (char *)0xffffffffffffffff) {
      uStack_5b4 = (undefined3)((ulonglong)local_1e0 >> 0x28);
      lVar8 = local_1c8;
      uVar5 = uStack_1d0;
      ppuVar7 = local_1d8;
      cVar4 = (char)local_1e0;
      local_5b8 = local_1e0._1_4_;
    }
    else {
      FUN_140469a10(&uStack_330,&local_1c0,0x140);
      uStack_34c = local_5b0._3_4_;
      uStack_348 = SUB81(local_1d8,0);
      uStack_347 = (undefined4)((ulonglong)local_1d8 >> 8);
      uStack_343._0_3_ = (undefined3)((ulonglong)local_1d8 >> 0x28);
      uStack_343._3_1_ = (undefined1)uStack_1d0;
      uStack_33f = (undefined7)((ulonglong)uStack_1d0 >> 8);
      uStack_338 = local_1c8;
      local_358 = local_1e8;
      uStack_350 = CONCAT31((int3)local_5b0,(char)local_1e0);
      uStack_1b8 = 0;
      local_1e8 = "set_webview_position";
      local_1e0 = (char *)0x14;
      local_1d8 = (undefined **)0x1404ed9e0;
      uStack_1d0 = 5;
      local_1c8 = param_1 + 0x890;
      local_1c0 = param_1 + 0xa90;
      FUN_1400b4172(&local_4e0,&local_1e8);
      lVar8 = local_4c8;
      uVar10 = uStack_4d0;
      ppuVar2 = local_4d8;
      if ((char)local_4e0 == -1) {
        uStack_1b8 = 0;
        local_1e8 = "set_webview_position";
        local_1e0 = (char *)0x14;
        local_1d8 = (undefined **)0x1404edb09;
        uStack_1d0 = 5;
        local_1c8 = param_1 + 0x890;
        local_1c0 = param_1 + 0xa90;
        FUN_140123622(&local_4e0);
        uVar5 = uStack_4d0;
        ppuVar7 = local_4d8;
        cVar4 = (char)local_4e0;
        if ((char)local_4e0 == -1) {
          FUN_140469a10(param_1 + 0xaa8,&local_358,0x168);
          *(undefined ***)(param_1 + 0xc10) = ppuVar2;
          *(undefined8 *)(param_1 + 0xc18) = uVar10;
          *(longlong *)(param_1 + 0xc20) = lVar8;
          *(undefined ***)(param_1 + 0xc28) = ppuVar7;
          *(undefined8 *)(param_1 + 0xc30) = uVar5;
          *(longlong *)(param_1 + 0xc38) = local_4c8;
          *(undefined1 *)(param_1 + 0xc40) = 0;
          FUN_140469a10(param_1 + 0xc48,param_1 + 0xaa8,0x1a0);
          *(undefined1 *)(param_1 + 0xf88) = 0;
          goto LAB_1401665ac;
        }
        uStack_5b4 = (undefined3)((ulonglong)local_4e0 >> 0x28);
        local_5b8 = local_4e0._1_4_;
        if (ppuVar2 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar2,uVar10,1,1);
        }
        lVar8 = local_4c8;
      }
      else {
        uStack_5b4 = (undefined3)((ulonglong)local_4e0 >> 0x28);
        local_5b8 = local_4e0._1_4_;
        uVar5 = uStack_4d0;
        ppuVar7 = local_4d8;
        cVar4 = (char)local_4e0;
      }
      FUN_140084d02(&local_358);
    }
    FUN_140085521(param_1 + 0x890);
    uVar10 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xf90) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_1401669ac;
    }
    if (*(char *)(param_1 + 0xf88) == '\0') {
LAB_1401665ac:
      FUN_140469a10(param_1 + 0xde8,param_1 + 0xc48,0x1a0);
    }
    else if (*(char *)(param_1 + 0xf88) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401669ac;
    }
    if ((*(byte *)(param_1 + 0xf80) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f42b8;
LAB_1401669ac:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_4e0,param_1 + 0xde8,0x168);
    local_368 = *(undefined8 *)(param_1 + 0xf60);
    local_378 = *(undefined8 *)(param_1 + 0xf50);
    uStack_370 = *(undefined8 *)(param_1 + 0xf58);
    local_528 = *(undefined8 *)(param_1 + 0xf78);
    local_538 = *(undefined4 *)(param_1 + 0xf68);
    uStack_534 = *(undefined4 *)(param_1 + 0xf6c);
    uStack_530 = *(undefined4 *)(param_1 + 0xf70);
    uStack_52c = *(undefined4 *)(param_1 + 0xf74);
    FUN_14015cb41(&local_1e8,&local_4e0);
    pcVar3 = local_1e0;
    pcVar9 = local_1e8;
    if (local_1e8 == (char *)0xffffffffffffffff) {
      local_568 = local_1b0;
      local_578 = local_1c0;
      uStack_570 = uStack_1b8;
      local_598 = local_1d8;
      uStack_590 = uStack_1d0;
      local_588 = local_1c8;
      *(undefined1 *)(param_1 + 0xf80) = 1;
      pcVar9 = local_1e0;
      if (local_1e0 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0xf88) = 3;
        *(undefined1 *)(param_1 + 0xf90) = 3;
        uVar5 = 1;
        goto LAB_140166922;
      }
    }
    else {
      FUN_140469a10(local_318,local_1a8,0x128);
      uStack_348 = SUB81(local_1d8,0);
      uStack_347 = (undefined4)((ulonglong)local_1d8 >> 8);
      uStack_343._0_3_ = (undefined3)((ulonglong)local_1d8 >> 0x28);
      uStack_343._3_1_ = (undefined1)uStack_1d0;
      uStack_33f = (undefined7)((ulonglong)uStack_1d0 >> 8);
      uStack_338 = local_1c8;
      uStack_330 = local_1c0;
      uStack_328 = uStack_1b8;
      local_320 = local_1b0;
      local_358 = pcVar9;
      uStack_350 = SUB84(pcVar3,0);
      uStack_34c = (undefined4)((ulonglong)pcVar3 >> 0x20);
      FUN_1401669b3(&local_5b0,&local_358,&local_538);
      if ((int)local_5b0 == -1) {
        pcVar9 = (char *)0xffffffffffffffff;
      }
      else {
        local_588 = local_5a0;
        local_598 = local_5b0;
        uStack_590 = uStack_5a8;
        pcVar9 = (char *)0x8000000000000000;
      }
      FUN_140084d02(&local_358);
      *(undefined1 *)(param_1 + 0xf80) = 1;
    }
    local_548 = local_568;
    local_558 = (undefined4)local_578;
    uStack_554 = local_578._4_4_;
    uStack_550 = (undefined4)uStack_570;
    uStack_54c = uStack_570._4_4_;
    FUN_140168bff(param_1 + 0xde8);
    if (pcVar9 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_518);
      if (local_518 != (char *)0xffffffffffffffff) {
        uStack_330 = local_4f0;
        uStack_328 = uStack_4e8;
        uStack_34c = CONCAT31(uStack_50b,(char)((uint)local_50f >> 0x18));
        uStack_347 = uStack_507;
        uStack_343 = uStack_503;
        uStack_33f = uStack_4ff;
        uStack_338 = local_4f8;
        local_358 = local_518;
        uStack_350 = CONCAT31((int3)local_50f,local_510);
        uStack_348 = uStack_508;
        goto LAB_140166805;
      }
      uStack_5b4 = uStack_50b;
      local_5b8 = local_50f;
      ppuVar7 = (undefined **)CONCAT35((undefined3)uStack_503,CONCAT41(uStack_507,uStack_508));
      uVar5 = CONCAT71(uStack_4ff,uStack_503._3_1_);
      uVar10 = 0;
      lVar8 = local_4f8;
      cVar4 = local_510;
    }
    else {
      uStack_350 = SUB84(local_598,0);
      uStack_34c = (undefined4)((ulonglong)local_598 >> 0x20);
      uStack_348 = (undefined1)uStack_590;
      uStack_347 = (undefined4)((ulonglong)uStack_590 >> 8);
      uStack_343._0_3_ = (undefined3)((ulonglong)uStack_590 >> 0x28);
      uStack_343._3_1_ = (undefined1)local_588;
      uStack_33f = (undefined7)((ulonglong)local_588 >> 8);
      uStack_338 = CONCAT44(uStack_554,local_558);
      uStack_330 = CONCAT44(uStack_54c,uStack_550);
      uStack_328 = local_548;
      local_358 = pcVar9;
LAB_140166805:
      local_4e0 = &local_5b0;
      local_5b0 = (undefined **)0x0;
      uStack_5a8 = 1;
      local_5a0 = 0;
      uStack_4d0 = 0x60000020;
      local_4d8 = &PTR_DAT_140542088;
      cVar4 = FUN_1403be485();
      lVar8 = local_5a0;
      uVar5 = uStack_5a8;
      ppuVar7 = local_5b0;
      if (cVar4 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_5b9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1400827b6(&local_358);
      uVar10 = 1;
      cVar4 = '\x03';
    }
    *(undefined1 *)(param_1 + 0xf88) = 1;
    FUN_140085521(param_1 + 0x890);
  }
  FUN_1400855b0(param_1 + 0xa90);
  *(undefined1 *)(param_1 + 0xf90) = 1;
  FUN_140166a33(param_1 + 0x890);
  uStack_73 = uStack_5b4;
  uStack_77 = local_5b8;
  local_80 = uVar10;
  local_78 = cVar4;
  local_70 = ppuVar7;
  local_68 = uVar5;
  local_60 = lVar8;
  FUN_140469a10(&local_1e8,param_1,0x168);
  uVar5 = *(undefined8 *)(param_1 + 0x178);
  uStack_348 = (undefined1)uVar5;
  uStack_347 = (undefined4)((ulonglong)uVar5 >> 8);
  uStack_343._0_3_ = (undefined3)((ulonglong)uVar5 >> 0x28);
  local_358 = *(char **)(param_1 + 0x168);
  uStack_350 = *(undefined4 *)(param_1 + 0x170);
  uStack_34c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_1e8,*(undefined8 *)(param_1 + 0x180),&local_80,&local_358,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0xf98)),*(undefined4 *)(param_1 + 0xf9c));
  uVar6 = 1;
  uVar5 = 0;
LAB_140166922:
  *(undefined1 *)(param_1 + 4000) = uVar6;
  return uVar5;
}


