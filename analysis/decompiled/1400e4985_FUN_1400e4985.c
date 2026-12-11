// FUN_1400e4985 @ 1400e4985 size=1284

void FUN_1400e4985(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 in_stack_fffffffffffffc08;
  undefined4 uVar10;
  undefined1 local_3d9;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined3 uStack_3c8;
  undefined4 uStack_3c5;
  undefined1 uStack_3c1;
  undefined7 uStack_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined3 uStack_3a8;
  undefined4 uStack_3a5;
  undefined1 uStack_3a1;
  undefined7 uStack_3a0;
  char local_398;
  undefined4 local_397;
  undefined4 uStack_393;
  undefined4 uStack_38f;
  undefined4 uStack_38b;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  char local_368 [8];
  undefined8 uStack_360;
  undefined8 local_358;
  undefined *local_350;
  undefined8 local_348;
  undefined8 local_340;
  longlong local_330;
  undefined1 local_328;
  undefined4 local_327;
  undefined4 uStack_323;
  undefined4 uStack_31f;
  undefined4 uStack_31b;
  undefined3 uStack_317;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined8 uStack_300;
  char *local_2f8;
  undefined **ppuStack_2f0;
  undefined *local_2e8;
  undefined8 local_2e0;
  longlong local_2d8;
  longlong local_2d0;
  undefined8 local_2c8;
  undefined8 *local_2b8;
  undefined **local_2b0;
  undefined8 local_2a8;
  ulonglong local_2a0;
  undefined1 local_298;
  undefined4 uStack_297;
  undefined4 uStack_293;
  undefined4 uStack_28f;
  undefined4 uStack_28b;
  undefined7 uStack_287;
  undefined8 uStack_280;
  longlong local_278;
  undefined1 local_270;
  undefined4 local_26f;
  undefined4 uStack_26b;
  undefined4 uStack_267;
  undefined4 uStack_263;
  undefined3 uStack_25f;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 local_250 [14];
  longlong local_1e0;
  undefined1 local_1d8;
  undefined4 local_1d7;
  undefined4 uStack_1d3;
  undefined4 uStack_1cf;
  undefined4 uStack_1cb;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8 [48];
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffc08 >> 0x20);
  if (*(char *)(param_1 + 0xa00) == '\0') {
    FUN_140469a10(param_1 + 0x5c0,param_1 + 0x188,0x438);
  }
  else if (*(char *)(param_1 + 0xa00) != '\x03') {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400e4e82;
  }
  lVar1 = param_1 + 0x5c0;
  if (*(char *)(param_1 + 0x9f0) == '\0') {
    FUN_1400b2983(&local_278,lVar1);
    if (local_278 == -1) {
      uStack_3c8 = uStack_25f;
      uStack_3c5 = uStack_25c;
      uStack_3c1 = (undefined1)uStack_258;
      uStack_3c0 = (undefined7)(CONCAT44(uStack_254,uStack_258) >> 8);
      local_3d8 = local_26f;
      uStack_3d4 = uStack_26b;
      uStack_3d0 = uStack_267;
      uStack_3cc = uStack_263;
      uVar6 = local_270;
    }
    else {
      puVar7 = local_250;
      puVar8 = local_1b8;
      for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      uStack_1c4 = uStack_25c;
      uStack_1c0 = uStack_258;
      uStack_1bc = uStack_254;
      local_1d7 = local_26f;
      uStack_1d3 = uStack_26b;
      uStack_1cf = uStack_267;
      uStack_1cb = uStack_263;
      local_1e0 = local_278;
      local_1d8 = local_270;
      local_2c8 = 0;
      local_2f8 = "remove_data_store";
      ppuStack_2f0 = (undefined **)0x11;
      local_2e8 = &DAT_1404f6ec0;
      local_2e0 = 4;
      local_2d8 = lVar1;
      local_2d0 = param_1 + 0x7c0;
      lVar5 = FUN_1400b05d6();
      if (lVar5 == 1) {
        uStack_393._3_1_ = (undefined1)local_278;
        uStack_38f = (undefined4)((ulonglong)local_278 >> 8);
        uStack_38b._0_3_ = (undefined3)((ulonglong)local_278 >> 0x28);
      }
      else {
        FUN_1400e4f02(&local_398);
        if (local_398 != '\x01') {
          local_3b8 = local_397;
          uStack_3b4 = uStack_393;
          uStack_3b0 = uStack_38f;
          uStack_3ac = uStack_38b;
          FUN_140469a10(param_1 + 0x7d8,&local_1e0,0x98);
          *(undefined4 *)(param_1 + 0x870) = local_3b8;
          *(undefined4 *)(param_1 + 0x874) = uStack_3b4;
          *(undefined4 *)(param_1 + 0x878) = uStack_3b0;
          *(undefined4 *)(param_1 + 0x87c) = uStack_3ac;
          *(undefined1 *)(param_1 + 0x880) = 0;
          FUN_140469a10(param_1 + 0x888,param_1 + 0x7d8,0xb0);
          *(undefined1 *)(param_1 + 0x9e8) = 0;
          goto LAB_1400e4c44;
        }
      }
      local_340 = CONCAT35((undefined3)uStack_38b,CONCAT41(uStack_38f,uStack_393._3_1_));
      uStack_360 = "remove_data_store";
      local_358 = 0x11;
      local_350 = &DAT_1404f6ec0;
      local_348 = 4;
      local_368[0] = '\b';
      local_368[1] = '\0';
      local_368[2] = '\0';
      local_368[3] = '\0';
      local_368[4] = '\0';
      local_368[5] = '\0';
      local_368[6] = '\0';
      local_368[7] = -0x80;
      local_2b8 = &local_380;
      local_380 = 0;
      uStack_378 = 1;
      local_370 = 0;
      local_2a8 = 0x60000020;
      local_2b0 = &PTR_DAT_140542088;
      cVar3 = FUN_1403be485();
      if (cVar3 != '\0') {
LAB_1400e4e47:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_3d9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uStack_3b4._3_1_ = (undefined1)local_380;
      uStack_3b0 = (undefined4)((ulonglong)local_380 >> 8);
      uStack_3ac._0_3_ = (undefined3)((ulonglong)local_380 >> 0x28);
      uStack_3ac._3_1_ = (undefined1)uStack_378;
      uStack_3a8 = (undefined3)((ulonglong)uStack_378 >> 8);
      uStack_3a5 = uStack_378._4_4_;
      uStack_3a1 = (undefined1)local_370;
      uStack_3a0 = (undefined7)((ulonglong)local_370 >> 8);
      FUN_1400827b6(local_368);
      uStack_3c8 = uStack_3a8;
      uStack_3c5 = uStack_3a5;
      uStack_3c1 = uStack_3a1;
      uStack_3c0 = uStack_3a0;
      local_3d8 = local_3b8;
      uStack_3d4 = uStack_3b4;
      uStack_3d0 = uStack_3b0;
      uStack_3cc = uStack_3ac;
      FUN_14007ea27(&local_1e0);
      uVar6 = 3;
    }
    FUN_140085521(lVar1);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x9f0) != '\x03') {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404f6ea8;
      goto LAB_1400e4e82;
    }
    if (*(char *)(param_1 + 0x9e8) == '\0') {
LAB_1400e4c44:
      FUN_140469a10(param_1 + 0x938,param_1 + 0x888,0xb0);
    }
    else if (*(char *)(param_1 + 0x9e8) != '\x03') {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400e4e82;
    }
    if ((*(byte *)(param_1 + 0x9e0) & 1) != 0) {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404f2e10;
LAB_1400e4e82:
      FUN_14046c400(ppuVar4);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_1e0,param_1 + 0x938,0x98);
    FUN_14007ea27(&local_1e0);
    *(undefined1 *)(param_1 + 0x9e0) = 1;
    FUN_14009f61f(&local_330);
    if (local_330 == -1) {
      uStack_3c8 = uStack_317;
      uStack_3c5 = uStack_314;
      uStack_3c1 = (undefined1)uStack_310;
      uStack_3c0 = (undefined7)(CONCAT44(uStack_30c,uStack_310) >> 8);
      local_3d8 = local_327;
      uStack_3d4 = uStack_323;
      uStack_3d0 = uStack_31f;
      uStack_3cc = uStack_31b;
      uVar6 = local_328;
    }
    else {
      local_1b8[0] = local_308;
      local_1b8[1] = uStack_300;
      local_1d7 = local_327;
      uStack_1d3 = uStack_323;
      uStack_1cf = uStack_31f;
      uStack_1cb = uStack_31b;
      uStack_1c4 = uStack_314;
      uStack_1c0 = uStack_310;
      uStack_1bc = uStack_30c;
      local_1e0 = local_330;
      local_1d8 = local_328;
      local_2f8 = local_368;
      local_368[0] = '\0';
      local_368[1] = '\0';
      local_368[2] = '\0';
      local_368[3] = '\0';
      local_368[4] = '\0';
      local_368[5] = '\0';
      local_368[6] = '\0';
      local_368[7] = '\0';
      uStack_360 = (char *)0x1;
      local_358 = 0;
      local_2e8 = (undefined *)0x60000020;
      ppuStack_2f0 = &PTR_DAT_140542088;
      cVar3 = FUN_1403be485();
      if (cVar3 != '\0') goto LAB_1400e4e47;
      uStack_3d4._3_1_ = local_368[0];
      uStack_3d0 = local_368._1_4_;
      uStack_3cc._0_3_ = local_368._5_3_;
      uStack_3cc._3_1_ = SUB81(uStack_360,0);
      uStack_3c8 = (undefined3)((ulonglong)uStack_360 >> 8);
      uStack_3c5 = uStack_360._4_4_;
      uStack_3c1 = (undefined1)local_358;
      uStack_3c0 = (undefined7)((ulonglong)local_358 >> 8);
      FUN_1400827b6(&local_1e0);
      uVar6 = 3;
    }
    uVar9 = (ulonglong)(local_330 != -1);
    *(undefined1 *)(param_1 + 0x9e8) = 1;
    FUN_1400e4e89(param_1 + 0x888);
    FUN_140085521(lVar1);
  }
  FUN_1400855b0(param_1 + 0x7c0);
  *(undefined1 *)(param_1 + 0x9f0) = 1;
  FUN_1400e4ebc(lVar1);
  uStack_287 = CONCAT43(uStack_3c5,uStack_3c8);
  uStack_280 = CONCAT71(uStack_3c0,uStack_3c1);
  uStack_297 = local_3d8;
  uStack_293 = uStack_3d4;
  uStack_28f = uStack_3d0;
  uStack_28b = uStack_3cc;
  local_2a0 = uVar9;
  local_298 = uVar6;
  FUN_140469a10(&local_1e0,param_1,0x168);
  local_2e8 = *(undefined **)(param_1 + 0x178);
  local_2f8 = *(char **)(param_1 + 0x168);
  ppuStack_2f0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1e0,*(undefined8 *)(param_1 + 0x180),&local_2a0,&local_2f8,
                CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x9f8)),*(undefined4 *)(param_1 + 0x9fc));
  *(undefined1 *)(param_1 + 0xa00) = 1;
  return;
}


