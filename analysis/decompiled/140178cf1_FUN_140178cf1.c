// FUN_140178cf1 @ 140178cf1 size=1663

undefined8 FUN_140178cf1(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  uint7 uVar3;
  undefined8 ****ppppuVar4;
  undefined **ppuVar5;
  char cVar6;
  undefined1 uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 ****ppppuVar14;
  undefined8 in_stack_fffffffffffffc98;
  undefined4 uVar15;
  undefined1 local_351;
  int iStack_350;
  undefined3 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 ****local_2a0;
  char local_298;
  undefined4 local_297;
  undefined3 uStack_293;
  undefined8 ****local_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  longlong local_278;
  undefined8 uStack_270;
  undefined8 ****local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  longlong local_1a8 [40];
  undefined8 local_68;
  char local_60;
  int iStack_5f;
  undefined3 uStack_5b;
  undefined8 ****local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
  if (*(char *)(param_1 + 0xa30) == '\0') {
    FUN_140469a10(param_1 + 0x5d8,param_1 + 0x188,0x450);
  }
  else if (*(char *)(param_1 + 0xa30) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140179369;
  }
  ppuVar8 = (undefined **)(param_1 + 0x5d8);
  if (*(char *)(param_1 + 0xa20) == '\0') {
    FUN_1400b2983(&local_1d0,ppuVar8);
    local_338._0_7_ = (uint7)((ulonglong)local_1c8 >> 8);
    uVar3 = (uint7)local_338;
    ppppuVar14 = local_338;
    local_2e8 = uStack_1b8;
    ppppuVar4 = local_2e8;
    uStack_2e0 = local_1b0;
    ppuVar5 = uStack_2e0;
    local_338._0_4_ = (int)((ulonglong)local_1c8 >> 8);
    iVar2 = (int)local_338;
    local_338._3_4_ = (undefined4)((ulonglong)local_1c8 >> 0x20);
    local_2e8._0_4_ = SUB84(uStack_1b8,0);
    local_2e8._4_4_ = (undefined4)((ulonglong)uStack_1b8 >> 0x20);
    uStack_2e0._0_4_ = SUB84(local_1b0,0);
    uStack_2e0._4_4_ = (undefined4)((ulonglong)local_1b0 >> 0x20);
    local_338 = ppppuVar14;
    local_2e8 = ppppuVar4;
    uStack_2e0 = ppuVar5;
    if ((undefined8 ****)local_1d0 == (undefined8 ****)0xffffffffffffffff) {
      uStack_34c = (undefined3)((ulonglong)local_1c8 >> 0x28);
      local_348 = (undefined4)local_2e8;
      uStack_344 = local_2e8._4_4_;
      uStack_340 = (undefined4)uStack_2e0;
      uStack_33c = uStack_2e0._4_4_;
      ppppuVar14 = (undefined8 ****)local_1c0;
      cVar6 = (char)local_1c8;
      iStack_350 = iVar2;
    }
    else {
      plVar10 = local_1a8;
      plVar11 = &uStack_240;
      for (lVar9 = 0xe; lVar9 != 0; lVar9 = lVar9 + -1) {
        *plVar11 = *plVar10;
        plVar10 = plVar10 + 1;
        plVar11 = plVar11 + 1;
      }
      uStack_260 = (undefined **)(((ulonglong)uVar3 & 0xffffffff) << 8);
      uStack_260 = (undefined **)CONCAT44(local_338._3_4_,(undefined4)uStack_260);
      uStack_250 = (undefined4)local_2e8;
      uStack_24c = local_2e8._4_4_;
      local_248 = (undefined4)uStack_2e0;
      uStack_244 = uStack_2e0._4_4_;
      local_268 = (undefined8 ****)local_1d0;
      uStack_260 = (undefined **)CONCAT71(uStack_260._1_7_,(char)local_1c8);
      local_258 = (undefined8 ****)local_1c0;
      local_1a8[1] = 0;
      local_1d0 = "open_main_window";
      local_1c8 = (undefined **)&DAT_00000010;
      local_1c0 = "page";
      uStack_1b8 = (undefined8 ****)&DAT_00000004;
      local_1b0 = ppuVar8;
      local_1a8[0] = param_1 + 0x7d8;
      FUN_1400b4172(&local_320,&local_1d0);
      ppppuVar14 = uStack_318;
      cVar6 = (char)local_320;
      if ((char)local_320 == -1) {
        local_2c8 = (undefined4)local_310;
        uStack_2c4 = local_310._4_4_;
        uStack_2c0 = uStack_308;
        uStack_2bc = uStack_304;
        FUN_140469a10(param_1 + 0x7f0,&local_268,0x98);
        *(undefined8 *****)(param_1 + 0x888) = ppppuVar14;
        *(undefined4 *)(param_1 + 0x890) = local_2c8;
        *(undefined4 *)(param_1 + 0x894) = uStack_2c4;
        *(undefined4 *)(param_1 + 0x898) = uStack_2c0;
        *(undefined4 *)(param_1 + 0x89c) = uStack_2bc;
        *(undefined1 *)(param_1 + 0x8a0) = 0;
        FUN_140469a10(param_1 + 0x8a8,param_1 + 0x7f0,0xb8);
        *(undefined1 *)(param_1 + 0xa18) = 0;
        goto LAB_140178f2c;
      }
      uStack_34c = (undefined3)((ulonglong)local_320 >> 0x28);
      iStack_350 = local_320._1_4_;
      local_2c8 = (undefined4)local_310;
      uStack_2c4 = local_310._4_4_;
      uStack_2c0 = uStack_308;
      uStack_2bc = uStack_304;
      local_348 = (undefined4)local_310;
      uStack_344 = local_310._4_4_;
      uStack_340 = uStack_308;
      uStack_33c = uStack_304;
      FUN_14007ea27(&local_268);
    }
    FUN_140085521(ppuVar8);
    uVar12 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xa20) != '\x03') {
      ppuVar8 = &PTR_s_src_lib_rs_1404f6f38;
      goto LAB_140179369;
    }
    if (*(char *)(param_1 + 0xa18) == '\0') {
LAB_140178f2c:
      FUN_140469a10(param_1 + 0x960,param_1 + 0x8a8,0xb8);
    }
    else if (*(char *)(param_1 + 0xa18) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140179369;
    }
    if ((*(byte *)(param_1 + 0xa10) & 1) != 0) {
      ppuVar8 = &PTR_s_src_main_window_rs_1404f7918;
LAB_140179369:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_1d0,param_1 + 0x960,0x98);
    lVar9 = *(longlong *)(param_1 + 0x9f8);
    uVar12 = *(undefined8 *)(param_1 + 0xa00);
    uVar13 = 0;
    if (lVar9 != -1) {
      uVar13 = uVar12;
    }
    FUN_1400856ee(&local_320,&local_1d0,uVar13,*(undefined8 *)(param_1 + 0xa08));
    if (local_320 == (undefined8 ****)0xffffffffffffffff) {
      ppppuVar14 = (undefined8 ****)0xffffffffffffffff;
    }
    else {
      local_238 = local_2f0;
      local_248 = local_300;
      uStack_244 = uStack_2fc;
      uStack_240._0_4_ = uStack_2f8;
      uStack_240._4_4_ = uStack_2f4;
      local_258 = local_310;
      uStack_250 = uStack_308;
      uStack_24c = uStack_304;
      local_268 = local_320;
      uStack_260 = (undefined **)uStack_318;
      local_2e8 = (undefined8 ****)&local_338;
      local_338 = (undefined8 ****)0x0;
      local_330 = 1;
      uStack_328 = 0;
      local_2d8 = 0x60000020;
      uStack_2e0 = &PTR_DAT_140542088;
      cVar6 = FUN_1403be485();
      ppppuVar14 = local_338;
      if (cVar6 != '\0') goto LAB_14017932e;
      local_2b8 = (undefined4)local_330;
      uStack_2b4 = local_330._4_4_;
      uStack_2b0 = (undefined4)uStack_328;
      uStack_2ac = uStack_328._4_4_;
      FUN_1400827b6(&local_320);
    }
    if (lVar9 != -1) {
      FUN_1400011d8(lVar9,uVar12,1,1);
    }
    FUN_14007ea27(&local_1d0);
    *(undefined1 *)(param_1 + 0xa10) = 1;
    if (ppppuVar14 == (undefined8 ****)0xfffffffffffffffe) {
      uVar7 = 3;
      *(undefined1 *)(param_1 + 0xa18) = 3;
      *(undefined1 *)(param_1 + 0xa20) = 3;
      uVar12 = 1;
      goto LAB_1401792f4;
    }
    FUN_140179370(param_1 + 0x960);
    if (ppppuVar14 == (undefined8 ****)0xffffffffffffffff) {
      FUN_14009f61f(&local_2a0);
      if (local_2a0 != (undefined8 ****)0xffffffffffffffff) {
        local_1a8[0] = local_278;
        local_1a8[1] = uStack_270;
        local_1c8 = (undefined **)CONCAT44(CONCAT31(uStack_293,local_297._3_1_),local_297 << 8);
        uStack_1b8 = (undefined8 ****)CONCAT44(uStack_284,local_288);
        local_1b0 = (undefined **)CONCAT44(uStack_27c,uStack_280);
        local_1d0 = (char *)local_2a0;
        local_1c8 = (undefined **)CONCAT71(local_1c8._1_7_,local_298);
        local_1c0 = (char *)local_290;
        local_320 = (undefined8 ****)0x0;
        uStack_318 = (undefined8 ****)0x1;
        local_310 = (undefined8 ****)0x0;
        local_258 = (undefined8 ****)0x60000020;
        uStack_260 = &PTR_DAT_140542088;
        local_268 = (undefined8 ****)&local_320;
        cVar6 = FUN_1403be485();
        ppppuVar14 = local_320;
        if (cVar6 != '\0') goto LAB_14017932e;
        local_348 = (undefined4)uStack_318;
        uStack_344 = uStack_318._4_4_;
        uStack_340 = (undefined4)local_310;
        uStack_33c = local_310._4_4_;
        FUN_1400827b6(&local_1d0);
        goto LAB_140179234;
      }
      uStack_34c = uStack_293;
      iStack_350 = local_297;
      local_348 = local_288;
      uStack_344 = uStack_284;
      uStack_340 = uStack_280;
      uStack_33c = uStack_27c;
      uVar12 = 0;
      ppppuVar14 = local_290;
      cVar6 = local_298;
    }
    else {
      uStack_318 = (undefined8 ****)CONCAT44(uStack_2b4,local_2b8);
      local_310 = (undefined8 ****)CONCAT44(uStack_2ac,uStack_2b0);
      local_320 = ppppuVar14;
      FUN_14009f58d(&local_1d0);
      if ((char)local_1d0 == -1) {
        local_2e8 = (undefined8 ****)local_1c8;
        local_1d0 = (char *)&local_268;
        local_268 = (undefined8 ****)0x0;
        uStack_260 = (undefined **)0x1;
        local_258 = (undefined8 ****)0x0;
        local_1c0 = (char *)0x60000020;
        local_1c8 = &PTR_DAT_140542088;
        cVar6 = FUN_14034e2be();
        ppppuVar14 = local_268;
        if (cVar6 != '\0') {
LAB_14017932e:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_351,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        local_348 = (undefined4)uStack_260;
        uStack_344 = uStack_260._4_4_;
        uStack_340 = (undefined4)local_258;
        uStack_33c = local_258._4_4_;
        FUN_140068999(&local_2e8);
LAB_140179234:
        cVar6 = '\x03';
      }
      else {
        uStack_34c = (undefined3)((ulonglong)local_1d0 >> 0x28);
        iStack_350 = local_1d0._1_4_;
        local_348 = (undefined4)local_1c0;
        uStack_344 = local_1c0._4_4_;
        uStack_340 = (undefined4)uStack_1b8;
        uStack_33c = uStack_1b8._4_4_;
        ppppuVar14 = (undefined8 ****)local_1c8;
        cVar6 = (char)local_1d0;
      }
      uVar12 = 1;
    }
    *(undefined1 *)(param_1 + 0xa18) = 1;
    FUN_140085521(ppuVar8);
  }
  FUN_1400855b0(param_1 + 0x7d8);
  *(undefined1 *)(param_1 + 0xa20) = 1;
  FUN_1401793b6(ppuVar8);
  uStack_5b = uStack_34c;
  iStack_5f = iStack_350;
  local_50 = local_348;
  uStack_4c = uStack_344;
  uStack_48 = uStack_340;
  uStack_44 = uStack_33c;
  local_68 = uVar12;
  local_60 = cVar6;
  local_58 = ppppuVar14;
  FUN_140469a10(&local_1d0,param_1,0x168);
  local_258 = *(undefined8 *****)(param_1 + 0x178);
  local_268 = *(undefined8 *****)(param_1 + 0x168);
  uStack_260 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1d0,*(undefined8 *)(param_1 + 0x180),&local_68,&local_268,
                CONCAT44(uVar15,*(undefined4 *)(param_1 + 0xa28)),*(undefined4 *)(param_1 + 0xa2c));
  uVar7 = 1;
  uVar12 = 0;
LAB_1401792f4:
  *(undefined1 *)(param_1 + 0xa30) = uVar7;
  return uVar12;
}


