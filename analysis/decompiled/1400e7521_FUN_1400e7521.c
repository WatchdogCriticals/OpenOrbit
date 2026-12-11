// FUN_1400e7521 @ 1400e7521 size=1077

void FUN_1400e7521(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 uVar3;
  char cVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 in_stack_fffffffffffffc98;
  undefined4 uVar10;
  undefined1 local_349;
  undefined4 uStack_348;
  undefined2 uStack_344;
  undefined2 local_342;
  undefined2 uStack_340;
  undefined2 uStack_33e;
  undefined2 uStack_33c;
  undefined2 uStack_33a;
  undefined2 uStack_338;
  undefined4 uStack_336;
  undefined8 local_332;
  char local_320;
  undefined1 uStack_31f;
  undefined2 uStack_31e;
  undefined2 uStack_31c;
  undefined2 uStack_31a;
  undefined2 uStack_318;
  undefined2 uStack_316;
  undefined2 uStack_314;
  undefined2 uStack_312;
  undefined2 local_310;
  undefined2 uStack_30e;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  longlong local_300;
  char local_2f8;
  undefined1 local_2f7;
  undefined4 local_2f6;
  undefined4 uStack_2f2;
  undefined4 uStack_2ee;
  undefined2 uStack_2ea;
  undefined2 uStack_2e8;
  undefined2 uStack_2e6;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  char *local_2c8;
  undefined **ppuStack_2c0;
  char *local_2b8;
  undefined8 local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  undefined8 local_298;
  ulonglong local_280;
  char local_278;
  undefined4 uStack_276;
  undefined4 uStack_272;
  undefined4 uStack_26e;
  undefined2 uStack_26a;
  undefined2 local_268;
  undefined6 uStack_266;
  undefined8 uStack_260;
  longlong local_258;
  char local_250;
  undefined1 local_24f;
  undefined4 local_24e;
  undefined4 uStack_24a;
  undefined4 uStack_246;
  undefined2 uStack_242;
  undefined2 uStack_240;
  undefined2 uStack_23e;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 local_230 [14];
  longlong local_1c0;
  char local_1b8;
  undefined1 local_1b7;
  undefined4 local_1b6;
  undefined4 uStack_1b2;
  undefined4 uStack_1ae;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198 [43];
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
  if (*(char *)(param_1 + 0x9a0) == '\0') {
    FUN_140469a10(param_1 + 0x590,param_1 + 0x188,0x408);
  }
  else if (*(char *)(param_1 + 0x9a0) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400e794f;
  }
  lVar1 = param_1 + 0x590;
  if (*(char *)(param_1 + 0x990) == '\0') {
    FUN_1400b2983(&local_258,lVar1);
    if (local_258 == -1) {
      local_332 = CONCAT44(uStack_234,uStack_238);
      uStack_338 = uStack_23e;
      uStack_336 = uStack_23c;
      uStack_348 = local_24e;
      uStack_344 = (undefined2)uStack_24a;
      local_342 = (undefined2)((uint)uStack_24a >> 0x10);
      uStack_340 = (undefined2)uStack_246;
      uStack_33e = (undefined2)((uint)uStack_246 >> 0x10);
      uStack_33c = uStack_242;
      uStack_33a = uStack_240;
      cVar4 = local_250;
    }
    else {
      puVar7 = local_230;
      puVar8 = local_198;
      for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      uStack_1a4 = uStack_23c;
      uStack_1a0 = uStack_238;
      uStack_19c = uStack_234;
      local_1b6 = local_24e;
      uStack_1b2 = uStack_24a;
      uStack_1ae = uStack_246;
      local_1c0 = local_258;
      local_1b8 = local_250;
      local_1b7 = local_24f;
      local_298 = 0;
      local_2c8 = "set_dock_visibility";
      ppuStack_2c0 = (undefined **)0x13;
      local_2b8 = "visible";
      local_2b0 = 7;
      local_2a8 = lVar1;
      local_2a0 = param_1 + 0x790;
      FUN_1400e7956(&local_320);
      uVar3 = uStack_31f;
      cVar4 = local_320;
      if (local_320 == -1) {
        FUN_140469a10(param_1 + 0x7a8,&local_1c0,0x98);
        *(undefined1 *)(param_1 + 0x840) = uVar3;
        *(undefined1 *)(param_1 + 0x841) = 0;
        FUN_140469a10(param_1 + 0x848,param_1 + 0x7a8,0xa0);
        *(undefined1 *)(param_1 + 0x988) = 0;
        goto LAB_1400e770e;
      }
      uStack_348 = CONCAT22(uStack_31c,uStack_31e);
      uStack_338 = uStack_30e;
      uStack_336 = uStack_30c;
      local_332 = CONCAT44(uStack_304,uStack_308);
      uStack_344 = uStack_31a;
      local_342 = uStack_318;
      uStack_340 = uStack_316;
      uStack_33e = uStack_314;
      uStack_33c = uStack_312;
      uStack_33a = local_310;
      FUN_14007ea27(&local_1c0);
    }
    FUN_140085521(lVar1);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x990) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6ea8;
      goto LAB_1400e794f;
    }
    if (*(char *)(param_1 + 0x988) == '\0') {
LAB_1400e770e:
      FUN_140469a10(param_1 + 0x8e8,param_1 + 0x848,0xa0);
    }
    else if (*(char *)(param_1 + 0x988) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400e794f;
    }
    if ((*(byte *)(param_1 + 0x981) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2e28;
LAB_1400e794f:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_1c0,param_1 + 0x8e8,0x98);
    FUN_14007ea27(&local_1c0);
    *(undefined1 *)(param_1 + 0x981) = 1;
    FUN_14009f61f(&local_300);
    if (local_300 == -1) {
      local_332 = CONCAT44(uStack_2dc,uStack_2e0);
      uStack_338 = uStack_2e6;
      uStack_336 = uStack_2e4;
      uStack_348 = local_2f6;
      uStack_344 = (undefined2)uStack_2f2;
      local_342 = (undefined2)((uint)uStack_2f2 >> 0x10);
      uStack_340 = (undefined2)uStack_2ee;
      uStack_33e = (undefined2)((uint)uStack_2ee >> 0x10);
      uStack_33c = uStack_2ea;
      uStack_33a = uStack_2e8;
      cVar4 = local_2f8;
    }
    else {
      local_198[0] = local_2d8;
      local_198[1] = uStack_2d0;
      local_1b7 = local_2f7;
      local_1b6 = local_2f6;
      uStack_1b2 = uStack_2f2;
      uStack_1ae = uStack_2ee;
      uStack_1a4 = uStack_2e4;
      uStack_1a0 = uStack_2e0;
      uStack_19c = uStack_2dc;
      local_1c0 = local_300;
      local_1b8 = local_2f8;
      local_2c8 = &local_320;
      local_320 = '\0';
      uStack_31f = 0;
      uStack_31e = 0;
      uStack_31c = 0;
      uStack_31a = 0;
      uStack_318 = 1;
      uStack_316 = 0;
      uStack_314 = 0;
      uStack_312 = 0;
      local_310 = 0;
      uStack_30e = 0;
      uStack_30c = 0;
      local_2b8 = (char *)0x60000020;
      ppuStack_2c0 = &PTR_DAT_140542088;
      cVar4 = FUN_1403be485();
      if (cVar4 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_349,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_332 = CONCAT44(uStack_30c,CONCAT22(uStack_30e,local_310));
      local_342 = CONCAT11(uStack_31f,local_320);
      uStack_336 = CONCAT22(uStack_312,uStack_314);
      uStack_340 = uStack_31e;
      uStack_33e = uStack_31c;
      uStack_33c = uStack_31a;
      uStack_33a = uStack_318;
      uStack_338 = uStack_316;
      FUN_1400827b6(&local_1c0);
      cVar4 = '\x03';
    }
    uVar9 = (ulonglong)(local_300 != -1);
    *(undefined1 *)(param_1 + 0x988) = 1;
    FUN_1400e6a28(param_1 + 0x848);
    FUN_140085521(lVar1);
  }
  FUN_1400855b0(param_1 + 0x790);
  *(undefined1 *)(param_1 + 0x990) = 1;
  FUN_1400e6a5b(lVar1);
  uStack_266 = (undefined6)(CONCAT44(uStack_336,CONCAT22(uStack_338,uStack_33a)) >> 0x10);
  uStack_260 = local_332;
  uStack_272 = CONCAT22(local_342,uStack_344);
  uStack_26e = CONCAT22(uStack_33e,uStack_340);
  uStack_276 = uStack_348;
  uStack_26a = uStack_33c;
  local_268 = uStack_33a;
  local_280 = uVar9;
  local_278 = cVar4;
  FUN_140469a10(&local_1c0,param_1,0x168);
  local_2b8 = *(char **)(param_1 + 0x178);
  local_2c8 = *(char **)(param_1 + 0x168);
  ppuStack_2c0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1c0,*(undefined8 *)(param_1 + 0x180),&local_280,&local_2c8,
                CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x998)),*(undefined4 *)(param_1 + 0x99c));
  *(undefined1 *)(param_1 + 0x9a0) = 1;
  return;
}


