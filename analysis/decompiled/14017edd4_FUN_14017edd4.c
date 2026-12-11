// FUN_14017edd4 @ 14017edd4 size=1506

undefined8 FUN_14017edd4(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 ****ppppuVar2;
  char cVar3;
  undefined1 uVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 uVar12;
  undefined8 in_stack_fffffffffffffc48;
  undefined4 uVar13;
  undefined1 local_3a1;
  int local_3a0;
  undefined3 uStack_39c;
  undefined4 local_398;
  undefined3 uStack_394;
  undefined8 ****local_390;
  undefined8 ****local_388;
  undefined8 ****local_380;
  undefined8 ****local_378;
  undefined8 ****local_370;
  undefined8 ****local_368;
  undefined8 ****local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 ****local_348;
  undefined8 ****local_340;
  undefined8 ****local_338;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a0;
  char local_298;
  int local_297;
  undefined3 uStack_293;
  undefined8 ****local_290;
  undefined8 ****local_288;
  undefined8 ****local_280;
  undefined8 ****local_278;
  char local_270;
  undefined4 local_26f;
  undefined3 uStack_26b;
  undefined8 ****local_268;
  undefined8 ****local_260;
  undefined8 ****local_258;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  longlong local_240;
  char local_238;
  undefined4 local_237;
  undefined3 uStack_233;
  undefined8 ****local_230;
  undefined8 ****local_228;
  undefined8 ****local_220;
  undefined8 local_218 [14];
  undefined8 ****local_1a8;
  undefined1 local_1a0;
  undefined4 local_19f;
  undefined3 uStack_19b;
  undefined8 ****local_198;
  undefined8 ****local_190;
  undefined8 ****local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffc48 >> 0x20);
  if (*(char *)(param_1 + 0x3a10) == '\0') {
    FUN_140469a10(param_1 + 0x1c40,param_1,0x1c40);
  }
  else if (*(char *)(param_1 + 0x3a10) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14017f3af;
  }
  if (*(char *)(param_1 + 0x3878) == '\0') {
    FUN_1400b2983(&local_240,param_1 + 0x1c40);
    if (local_240 != -1) {
      *(longlong *)(param_1 + 0x2648) = local_240;
      *(char *)(param_1 + 0x2650) = local_238;
      *(int *)(param_1 + 0x2651) = local_237;
      *(uint *)(param_1 + 0x2654) = CONCAT31(uStack_233,local_237._3_1_);
      *(undefined8 *****)(param_1 + 0x2658) = local_230;
      *(undefined8 *****)(param_1 + 0x2660) = local_228;
      *(undefined8 *****)(param_1 + 0x2668) = local_220;
      puVar7 = local_218;
      puVar8 = (undefined8 *)(param_1 + 0x2670);
      for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      *(undefined1 *)(param_1 + 0x26e0) = 0;
      FUN_140469a10(param_1 + 0x26f0,param_1 + 0x1e40,0x8b0);
      *(undefined1 *)(param_1 + 0x3850) = 0;
LAB_14017ef0e:
      FUN_140469a10(param_1 + 0x2fa0,param_1 + 0x26f0,0x8b0);
      goto LAB_14017ef27;
    }
    uStack_39c = uStack_233;
    local_3a0 = local_237;
    FUN_140085521();
    FUN_1400855b0(param_1 + 0x3860);
    *(undefined1 *)(param_1 + 0x3878) = 1;
    FUN_14018056e(param_1 + 0x1c40);
    uVar12 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x3878) != '\x03') {
      ppuVar5 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_14017f3af;
    }
    if (*(char *)(param_1 + 0x3850) == '\0') goto LAB_14017ef0e;
    if (*(char *)(param_1 + 0x3850) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14017f3af;
    }
LAB_14017ef27:
    if (*(char *)(param_1 + 0x3840) == '\0') {
      FUN_140469a10(param_1 + 0x3710,param_1 + 0x37a8,0x98);
      *(longlong *)(param_1 + 0x36f0) = param_1 + 0x3710;
      *(undefined1 *)(param_1 + 0x3700) = 0;
    }
    else if (*(char *)(param_1 + 0x3840) != '\x03') {
      ppuVar5 = &PTR_s_src_updater_rs_1404f7d98;
LAB_14017f3af:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar6 = param_1 + 0x2fa0;
    FUN_14017f3b6(&local_358,lVar6,param_2);
    ppppuVar9 = local_358;
    if (local_358 == (undefined8 ****)0xfffffffffffffffe) {
      uVar4 = 3;
      *(undefined1 *)(param_1 + 0x3840) = 3;
      *(undefined1 *)(param_1 + 0x3850) = 3;
      *(undefined1 *)(param_1 + 0x3878) = 3;
      uVar12 = 1;
      goto LAB_14017f363;
    }
    FUN_140180432(lVar6);
    FUN_14007ea27(param_1 + 0x3710);
    ppppuVar2 = local_338;
    ppppuVar11 = local_340;
    ppppuVar10 = local_348;
    *(undefined1 *)(param_1 + 0x3840) = 1;
    uVar4 = (undefined1)uStack_350;
    uStack_394 = (undefined3)((ulonglong)uStack_350 >> 0x28);
    local_2e8 = local_330;
    uStack_2e4 = uStack_32c;
    uStack_2e0 = uStack_328;
    uStack_2dc = uStack_324;
    local_2d8 = local_320;
    uStack_2d0 = uStack_318;
    local_2c8 = local_310;
    uStack_2c0 = uStack_308;
    local_2b8 = local_300;
    uStack_2b4 = uStack_2fc;
    uStack_2b0 = uStack_2f8;
    uStack_2ac = uStack_2f4;
    local_398 = uStack_350._1_4_;
    FUN_140180462(lVar6);
    if (ppppuVar9 == (undefined8 ****)0xffffffffffffffff) {
      local_388 = (undefined8 ****)
                  CONCAT44(CONCAT31(uStack_394,local_398._3_1_),(int)CONCAT41(local_398,uVar4));
      local_380 = ppppuVar10;
      local_378 = ppppuVar11;
      FUN_14009f58d(&local_358);
      if ((char)local_358 == -1) {
        local_390 = (undefined8 ****)uStack_350;
        local_358 = &local_370;
        local_370 = (undefined8 ****)0x0;
        local_368 = (undefined8 ****)0x1;
        local_360 = (undefined8 ****)0x0;
        local_348 = (undefined8 ****)0x60000020;
        uStack_350 = &PTR_DAT_140542088;
        cVar3 = FUN_14034e2be();
        ppppuVar11 = local_360;
        ppppuVar10 = local_368;
        ppppuVar9 = local_370;
        if (cVar3 != '\0') goto LAB_14017f37d;
        FUN_140068999(&local_390);
        goto LAB_14017f291;
      }
      uStack_39c = (undefined3)((ulonglong)local_358 >> 0x28);
      local_3a0 = local_358._1_4_;
      ppppuVar9 = (undefined8 ****)uStack_350;
      ppppuVar10 = local_348;
      ppppuVar11 = local_340;
      cVar3 = (char)local_358;
LAB_14017f294:
      uVar12 = 1;
    }
    else {
      local_150 = local_2b8;
      uStack_14c = uStack_2b4;
      uStack_148 = uStack_2b0;
      uStack_144 = uStack_2ac;
      local_160 = (undefined4)local_2c8;
      uStack_15c = local_2c8._4_4_;
      uStack_158 = (undefined4)uStack_2c0;
      uStack_154 = uStack_2c0._4_4_;
      local_170 = (undefined4)local_2d8;
      uStack_16c = local_2d8._4_4_;
      uStack_168 = (undefined4)uStack_2d0;
      uStack_164 = uStack_2d0._4_4_;
      local_180 = local_2e8;
      uStack_17c = uStack_2e4;
      uStack_178 = uStack_2e0;
      uStack_174 = uStack_2dc;
      local_1a8 = ppppuVar9;
      local_1a0 = uVar4;
      local_19f = local_398;
      uStack_19b = uStack_394;
      local_198 = ppppuVar10;
      local_190 = ppppuVar11;
      local_188 = ppppuVar2;
      FUN_1401804a2(&local_278);
      if (local_278 != (undefined8 ****)0xffffffffffffffff) {
        local_330 = local_250;
        uStack_32c = uStack_24c;
        uStack_328 = uStack_248;
        uStack_324 = uStack_244;
        uStack_350 = (undefined **)CONCAT44(CONCAT31(uStack_26b,local_26f._3_1_),local_26f << 8);
        local_358 = local_278;
        uStack_350 = (undefined **)CONCAT71(uStack_350._1_7_,local_270);
        local_348 = local_268;
        local_340 = local_260;
        local_338 = local_258;
        local_370 = &local_388;
        local_388 = (undefined8 ****)0x0;
        local_380 = (undefined8 ****)0x1;
        local_378 = (undefined8 ****)0x0;
        local_360 = (undefined8 ****)0x60000020;
        local_368 = (undefined8 ****)&PTR_DAT_140542088;
        cVar3 = FUN_1403be485();
        ppppuVar11 = local_378;
        ppppuVar10 = local_380;
        ppppuVar9 = local_388;
        if (cVar3 != '\0') {
LAB_14017f37d:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_3a1,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        FUN_1400827b6(&local_358);
LAB_14017f291:
        cVar3 = '\x03';
        goto LAB_14017f294;
      }
      uStack_39c = uStack_26b;
      local_3a0 = local_26f;
      uVar12 = 0;
      ppppuVar9 = local_268;
      ppppuVar10 = local_260;
      ppppuVar11 = local_258;
      cVar3 = local_270;
    }
    *(undefined1 *)(param_1 + 0x3850) = 1;
    FUN_140085521(param_1 + 0x1c40);
    FUN_1400855b0(param_1 + 0x3860);
    *(undefined1 *)(param_1 + 0x3878) = 1;
    FUN_14018056e(param_1 + 0x1c40);
    local_230 = ppppuVar9;
    local_228 = ppppuVar10;
    local_220 = ppppuVar11;
    local_238 = cVar3;
  }
  uStack_293 = uStack_39c;
  local_297 = local_3a0;
  local_2a0 = uVar12;
  local_298 = local_238;
  local_290 = local_230;
  local_288 = local_228;
  local_280 = local_220;
  FUN_140469a10(&local_1a8,param_1 + 0x38a0,0x168);
  local_348 = *(undefined8 *****)(param_1 + 0x3898);
  local_358 = *(undefined8 *****)(param_1 + 0x3888);
  uStack_350 = *(undefined ***)(param_1 + 0x3890);
  FUN_14009f6b9(&local_1a8,*(undefined8 *)(param_1 + 0x3880),&local_2a0,&local_358,
                CONCAT44(uVar13,*(undefined4 *)(param_1 + 0x3a08)),*(undefined4 *)(param_1 + 0x3a0c)
               );
  uVar4 = 1;
  uVar12 = 0;
LAB_14017f363:
  *(undefined1 *)(param_1 + 0x3a10) = uVar4;
  return uVar12;
}


