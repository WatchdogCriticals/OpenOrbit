// FUN_1400f4c3a @ 1400f4c3a size=1728

undefined8 FUN_1400f4c3a(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined **ppuVar4;
  char cVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined8 uVar13;
  undefined8 in_stack_fffffffffffffc48;
  undefined ***pppuVar14;
  undefined4 uVar15;
  undefined1 local_3a1;
  undefined4 local_3a0;
  undefined3 uStack_39c;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined4 local_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined **local_360;
  undefined **local_358;
  undefined **ppuStack_350;
  undefined **local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  longlong local_330;
  undefined8 uStack_328;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  int local_2c8 [2];
  char local_2c0;
  undefined4 local_2bf;
  undefined4 uStack_2bb;
  undefined4 uStack_2b7;
  undefined4 uStack_2b3;
  undefined3 uStack_2af;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined **local_2a0;
  char local_298;
  undefined4 local_297;
  undefined4 uStack_293;
  undefined4 uStack_28f;
  undefined4 uStack_28b;
  undefined3 uStack_287;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined **local_268;
  char local_260;
  undefined4 local_25f;
  undefined3 uStack_25b;
  undefined1 uStack_258;
  undefined4 uStack_257;
  undefined3 uStack_253;
  undefined1 uStack_250;
  undefined3 uStack_24f;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 local_240 [14];
  undefined **local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8 [12];
  longlong local_148;
  undefined8 local_68;
  char local_60;
  undefined4 uStack_5f;
  undefined3 uStack_5b;
  undefined **local_58;
  undefined **local_50;
  undefined **local_48;
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffc48 >> 0x20);
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    FUN_140469a10(param_1 + 0x638,param_1 + 0x188,0x4b0);
  }
  else if (*(char *)(param_1 + 0xaf0) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400f52f3;
  }
  lVar1 = param_1 + 0x638;
  if (*(char *)(param_1 + 0xae0) == '\0') {
    FUN_1400b2983(&local_268,lVar1);
    if (local_268 == (undefined **)0xffffffffffffffff) {
      uStack_39c = uStack_25b;
      local_3a0 = local_25f;
      ppuVar12 = (undefined **)CONCAT35(uStack_253,CONCAT41(uStack_257,uStack_258));
      ppuVar11 = (undefined **)CONCAT44(uStack_24c,CONCAT31(uStack_24f,uStack_250));
      ppuVar7 = (undefined **)CONCAT44(uStack_244,local_248);
      cVar5 = local_260;
    }
    else {
      puVar9 = local_240;
      puVar10 = local_1a8;
      for (lVar8 = 0xe; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      uStack_1b4 = uStack_24c;
      uStack_1b0 = local_248;
      uStack_1ac = uStack_244;
      uStack_1c4 = CONCAT31(uStack_25b,(char)((uint)local_25f >> 0x18));
      uStack_1c0._1_3_ = (undefined3)uStack_257;
      uStack_1c0 = CONCAT31(uStack_1c0._1_3_,uStack_258);
      uStack_1bc = CONCAT31(uStack_253,(char)((uint)uStack_257 >> 0x18));
      local_1b8 = CONCAT31(uStack_24f,uStack_250);
      local_1d0 = local_268;
      local_1c8 = CONCAT31((int3)local_25f,local_260);
      uStack_328 = 0;
      local_358 = (undefined **)0x1404f33e6;
      ppuStack_350 = (undefined **)&DAT_00000004;
      local_348 = (undefined **)&DAT_1404e7ef4;
      local_340 = 5;
      uStack_338 = lVar1;
      local_330 = param_1 + 0x838;
      FUN_1400f0e00(&local_398);
      ppuVar4 = local_390;
      if ((char)local_398 == -1) {
        local_360 = uStack_388;
        uVar13 = CONCAT44(uStack_37c,local_380);
        uStack_328 = 0;
        local_358 = (undefined **)0x1404f33e6;
        ppuStack_350 = (undefined **)&DAT_00000004;
        local_348 = (undefined **)&DAT_1405545ed;
        local_340 = 7;
        uStack_338 = lVar1;
        local_330 = param_1 + 0x838;
        FUN_1400f52fa(local_2c8);
        if (local_2c8[0] != 1) {
          FUN_140469a10(param_1 + 0x850,&local_1d0,0x98);
          *(undefined ***)(param_1 + 0x8e8) = ppuVar4;
          *(undefined ***)(param_1 + 0x8f0) = local_360;
          *(undefined8 *)(param_1 + 0x8f8) = uVar13;
          *(char *)(param_1 + 0x900) = local_2c0;
          *(undefined4 *)(param_1 + 0x901) = local_2bf;
          *(undefined4 *)(param_1 + 0x905) = uStack_2bb;
          *(undefined4 *)(param_1 + 0x909) = uStack_2b7;
          *(undefined4 *)(param_1 + 0x90d) = uStack_2b3;
          *(uint *)(param_1 + 0x910) = CONCAT31(uStack_2af,uStack_2b3._3_1_);
          *(undefined4 *)(param_1 + 0x914) = uStack_2ac;
          *(undefined4 *)(param_1 + 0x918) = uStack_2a8;
          *(undefined4 *)(param_1 + 0x91c) = uStack_2a4;
          *(undefined1 *)(param_1 + 0x920) = 0;
          FUN_140469a10(param_1 + 0x928,param_1 + 0x850,0xd8);
          *(undefined1 *)(param_1 + 0xad8) = 0;
          goto LAB_1400f4f1b;
        }
        uStack_39c = (undefined3)uStack_2bb;
        local_3a0 = local_2bf;
        ppuVar12 = (undefined **)
                   CONCAT35((undefined3)uStack_2b3,CONCAT41(uStack_2b7,uStack_2bb._3_1_));
        ppuVar11 = (undefined **)CONCAT44(uStack_2ac,CONCAT31(uStack_2af,uStack_2b3._3_1_));
        ppuVar7 = (undefined **)CONCAT44(uStack_2a4,uStack_2a8);
        FUN_1400011d8(ppuVar4,local_360,1,1);
      }
      else {
        uStack_39c = (undefined3)((ulonglong)local_398 >> 0x28);
        local_3a0 = local_398._1_4_;
        ppuVar7 = (undefined **)CONCAT44(uStack_37c,local_380);
        ppuVar11 = uStack_388;
        ppuVar12 = local_390;
        local_2c0 = (char)local_398;
      }
      FUN_14007ea27(&local_1d0);
      cVar5 = local_2c0;
    }
    FUN_140085521(lVar1);
    uVar13 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xae0) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ee0;
      goto LAB_1400f52f3;
    }
    if (*(char *)(param_1 + 0xad8) == '\0') {
LAB_1400f4f1b:
      FUN_140469a10(param_1 + 0xa00,param_1 + 0x928,0xd8);
    }
    else if (*(char *)(param_1 + 0xad8) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400f52f3;
    }
    if ((*(byte *)(param_1 + 0xad0) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f33c0;
LAB_1400f52f3:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(&local_1d0,param_1 + 0xa00,0x98);
    uVar13 = *(undefined8 *)(param_1 + 0xa98);
    uVar2 = *(undefined8 *)(param_1 + 0xaa0);
    local_318 = *(undefined4 *)(param_1 + 0xab0);
    uStack_314 = *(undefined4 *)(param_1 + 0xab4);
    uStack_310 = *(undefined4 *)(param_1 + 0xab8);
    uStack_30c = *(undefined4 *)(param_1 + 0xabc);
    local_308 = *(undefined4 *)(param_1 + 0xac0);
    uStack_304 = *(undefined4 *)(param_1 + 0xac4);
    uStack_300 = *(undefined4 *)(param_1 + 0xac8);
    uStack_2fc = *(undefined4 *)(param_1 + 0xacc);
    pppuVar14 = &local_358;
    FUN_1400ae15d(pppuVar14,uVar2,*(undefined8 *)(param_1 + 0xaa8));
    ppuVar7 = ppuStack_350;
    if (local_358 == (undefined **)0xffffffffffffffff) {
      ppuStack_350 = (undefined **)&local_318;
      local_358 = (undefined **)0xffffffffffffffff;
      FUN_1400f5584(&local_398,local_148 + 0x10,ppuVar7,local_348,pppuVar14);
      uVar15 = (undefined4)((ulonglong)pppuVar14 >> 0x20);
    }
    else {
      local_398 = local_358;
      local_390 = ppuStack_350;
      uStack_388 = local_348;
      local_380 = (undefined4)local_340;
      uStack_37c = local_340._4_4_;
      uStack_378 = (undefined4)uStack_338;
      uStack_374 = uStack_338._4_4_;
      local_370 = local_330;
      uStack_368 = uStack_328;
    }
    if ((char)local_318 != -1) {
      FUN_1403d16d4(&local_318);
    }
    FUN_1400011d8(uVar13,uVar2,1,1);
    FUN_14007ea27(&local_1d0);
    ppuVar7 = local_398;
    *(undefined1 *)(param_1 + 0xad0) = 1;
    if (local_398 == (undefined **)0xfffffffffffffffe) {
      uVar6 = 3;
      *(undefined1 *)(param_1 + 0xad8) = 3;
      *(undefined1 *)(param_1 + 0xae0) = 3;
      uVar13 = 1;
      goto LAB_1400f5271;
    }
    local_2d8 = (undefined4)local_370;
    uStack_2d4 = local_370._4_4_;
    uStack_2d0 = (undefined4)uStack_368;
    uStack_2cc = uStack_368._4_4_;
    local_2e8 = local_380;
    uStack_2e4 = uStack_37c;
    uStack_2e0 = uStack_378;
    uStack_2dc = uStack_374;
    local_2f8 = (undefined4)local_390;
    uStack_2f4 = local_390._4_4_;
    uStack_2f0 = (undefined4)uStack_388;
    uStack_2ec = uStack_388._4_4_;
    FUN_1400f54cd(param_1 + 0xa00);
    if (ppuVar7 == (undefined **)0xffffffffffffffff) {
      FUN_14009f61f(&local_2a0);
      if (local_2a0 != (undefined **)0xffffffffffffffff) {
        local_1a8[0] = local_278;
        local_1a8[1] = uStack_270;
        local_1b8 = CONCAT31(uStack_287,uStack_28b._3_1_);
        uStack_1c4 = CONCAT31((undefined3)uStack_293,(char)((uint)local_297 >> 0x18));
        uStack_1c0._1_3_ = (undefined3)uStack_28f;
        uStack_1c0 = CONCAT31(uStack_1c0._1_3_,uStack_293._3_1_);
        uStack_1bc = CONCAT31((undefined3)uStack_28b,(char)((uint)uStack_28f >> 0x18));
        uStack_1b4 = uStack_284;
        uStack_1b0 = local_280;
        uStack_1ac = uStack_27c;
        local_1d0 = local_2a0;
        local_1c8 = CONCAT31((int3)local_297,local_298);
        goto LAB_1400f514d;
      }
      uStack_39c = (undefined3)uStack_293;
      local_3a0 = local_297;
      ppuVar12 = (undefined **)
                 CONCAT35((undefined3)uStack_28b,CONCAT41(uStack_28f,uStack_293._3_1_));
      ppuVar11 = (undefined **)CONCAT44(uStack_284,CONCAT31(uStack_287,uStack_28b._3_1_));
      ppuVar7 = (undefined **)CONCAT44(uStack_27c,local_280);
      uVar13 = 0;
      cVar5 = local_298;
    }
    else {
      local_1d0 = ppuVar7;
      local_1a8[0] = CONCAT44(uStack_2d4,local_2d8);
      local_1a8[1] = CONCAT44(uStack_2cc,uStack_2d0);
      local_1c8 = local_2f8;
      uStack_1c4 = uStack_2f4;
      uStack_1c0 = uStack_2f0;
      uStack_1bc = uStack_2ec;
      local_1b8 = local_2e8;
      uStack_1b4 = uStack_2e4;
      uStack_1b0 = uStack_2e0;
      uStack_1ac = uStack_2dc;
LAB_1400f514d:
      local_358 = (undefined **)&local_398;
      local_398 = (undefined **)0x0;
      local_390 = (undefined **)0x1;
      uStack_388 = (undefined **)0x0;
      local_348 = (undefined **)0x60000020;
      ppuStack_350 = &PTR_DAT_140542088;
      cVar5 = FUN_1403be485();
      ppuVar7 = uStack_388;
      ppuVar11 = local_390;
      ppuVar12 = local_398;
      if (cVar5 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_3a1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_1400827b6(&local_1d0);
      uVar13 = 1;
      cVar5 = '\x03';
    }
    *(undefined1 *)(param_1 + 0xad8) = 1;
    FUN_140085521(param_1 + 0x638);
  }
  FUN_1400855b0(param_1 + 0x838);
  *(undefined1 *)(param_1 + 0xae0) = 1;
  FUN_1400f5525(param_1 + 0x638);
  uStack_5b = uStack_39c;
  uStack_5f = local_3a0;
  local_68 = uVar13;
  local_60 = cVar5;
  local_58 = ppuVar12;
  local_50 = ppuVar11;
  local_48 = ppuVar7;
  FUN_140469a10(&local_1d0,param_1,0x168);
  local_348 = *(undefined ***)(param_1 + 0x178);
  local_358 = *(undefined ***)(param_1 + 0x168);
  ppuStack_350 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1d0,*(undefined8 *)(param_1 + 0x180),&local_68,&local_358,
                CONCAT44(uVar15,*(undefined4 *)(param_1 + 0xae8)),*(undefined4 *)(param_1 + 0xaec));
  uVar6 = 1;
  uVar13 = 0;
LAB_1400f5271:
  *(undefined1 *)(param_1 + 0xaf0) = uVar6;
  return uVar13;
}


