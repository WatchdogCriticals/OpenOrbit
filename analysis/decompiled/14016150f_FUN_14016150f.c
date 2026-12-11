// FUN_14016150f @ 14016150f size=1948

undefined8 FUN_14016150f(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  longlong lVar3;
  char *pcVar4;
  char cVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 in_stack_fffffffffffff9c8;
  undefined4 uVar14;
  undefined1 local_621;
  int local_620;
  undefined3 uStack_61c;
  int local_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  longlong local_608;
  longlong lStack_600;
  longlong local_5f8;
  longlong lStack_5f0;
  int local_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  longlong local_5d0;
  char *local_5c8;
  char local_5c0;
  undefined4 local_5bf;
  undefined3 uStack_5bb;
  char *local_5b8;
  undefined4 local_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  longlong local_5a0;
  longlong lStack_598;
  undefined8 local_590;
  longlong local_588;
  longlong local_580;
  undefined4 local_4e8;
  undefined4 local_4e4;
  undefined8 local_4e0;
  undefined **local_4d8;
  longlong local_4d0;
  longlong local_4c8;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 local_368;
  char *local_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  longlong lStack_330;
  longlong local_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 local_318 [72];
  undefined8 local_2d0;
  undefined4 local_2c8;
  undefined8 local_1e8;
  char local_1e0;
  int iStack_1df;
  undefined3 uStack_1db;
  undefined8 local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  char *local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  longlong local_1a0;
  longlong lStack_198;
  longlong local_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 local_180 [320];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff9c8 >> 0x20);
  if (*(char *)(param_1 + 0xf40) == '\0') {
    FUN_140469a10(param_1 + 0x860,param_1 + 0x188,0x6d8);
  }
  else if (*(char *)(param_1 + 0xf40) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140161ca4;
  }
  if (*(char *)(param_1 + 0xf30) == '\0') {
    FUN_140084eba(&local_1c0,param_1 + 0x860);
    local_590._0_7_ = (undefined7)((ulonglong)local_1b8 >> 8);
    uVar12 = SUB84(local_1b0,0);
    uVar13 = (undefined4)((ulonglong)local_1b0 >> 0x20);
    if (local_1c0 == (char *)0xffffffffffffffff) {
      uStack_61c = (undefined3)((ulonglong)local_1b8 >> 0x28);
      lVar8 = uStack_1a8;
      lVar9 = local_1a0;
      cVar5 = (char)local_1b8;
      local_620 = local_1b8._1_4_;
    }
    else {
      FUN_140469a10(&lStack_330,&lStack_198,0x140);
      uStack_350 = (char *)((local_590 & 0xffffffff) << 8);
      uStack_350 = (char *)CONCAT44(local_590._3_4_,(int)uStack_350);
      uStack_340 = uStack_1a8;
      uStack_338 = local_1a0;
      local_358 = local_1c0;
      uStack_350 = (char *)CONCAT71(uStack_350._1_7_,(char)local_1b8);
      uStack_348 = local_1b0;
      local_190 = 0;
      local_1c0 = "set_webview_zoom";
      local_1b8 = (char *)0x10;
      local_1b0 = "label";
      uStack_1a8 = 5;
      local_1a0 = param_1 + 0x860;
      lStack_198 = param_1 + 0xa60;
      FUN_1400b4172(&local_4e0,&local_1c0);
      lVar3 = local_4c8;
      lVar9 = local_4d0;
      ppuVar7 = local_4d8;
      if ((char)local_4e0 == -1) {
        local_190 = 0;
        local_1c0 = "set_webview_zoom";
        local_1b8 = (char *)0x10;
        local_1b0 = "valu";
        uStack_1a8 = 5;
        local_1a0 = param_1 + 0x860;
        lStack_198 = param_1 + 0xa60;
        FUN_140129c7e(&local_4e0);
        lVar8 = local_4d0;
        ppuVar2 = local_4d8;
        cVar5 = (char)local_4e0;
        if ((char)local_4e0 == -1) {
          FUN_140469a10(param_1 + 0xa78,&local_358,0x168);
          *(undefined ***)(param_1 + 0xbe0) = ppuVar7;
          *(longlong *)(param_1 + 0xbe8) = lVar9;
          *(longlong *)(param_1 + 0xbf0) = lVar3;
          *(undefined ***)(param_1 + 0xbf8) = ppuVar2;
          *(undefined1 *)(param_1 + 0xc00) = 0;
          FUN_140469a10(param_1 + 0xc08,param_1 + 0xa78,400);
          *(undefined1 *)(param_1 + 0xf28) = 0;
          goto LAB_140161836;
        }
        uStack_61c = (undefined3)((ulonglong)local_4e0 >> 0x28);
        local_620 = local_4e0._1_4_;
        uVar12 = SUB84(local_4d8,0);
        uVar13 = (undefined4)((ulonglong)local_4d8 >> 0x20);
        if (ppuVar7 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar7,lVar9,1,1);
        }
        lVar9 = local_4c8;
      }
      else {
        uStack_61c = (undefined3)((ulonglong)local_4e0 >> 0x28);
        local_620 = local_4e0._1_4_;
        uVar12 = SUB84(local_4d8,0);
        uVar13 = (undefined4)((ulonglong)local_4d8 >> 0x20);
        lVar8 = local_4d0;
        lVar9 = local_4c8;
        cVar5 = (char)local_4e0;
      }
      FUN_140084d02(&local_358);
    }
    FUN_140085521(param_1 + 0x860);
    uVar10 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xf30) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_140161ca4;
    }
    if (*(char *)(param_1 + 0xf28) == '\0') {
LAB_140161836:
      FUN_140469a10(param_1 + 0xd98,param_1 + 0xc08,400);
    }
    else if (*(char *)(param_1 + 0xf28) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140161ca4;
    }
    if ((*(byte *)(param_1 + 0xf20) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f4270;
LAB_140161ca4:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_4e0,param_1 + 0xd98,0x168);
    local_368 = *(undefined8 *)(param_1 + 0xf10);
    local_378 = *(undefined4 *)(param_1 + 0xf00);
    uStack_374 = *(undefined4 *)(param_1 + 0xf04);
    uStack_370 = *(undefined4 *)(param_1 + 0xf08);
    uStack_36c = *(undefined4 *)(param_1 + 0xf0c);
    lVar8 = *(longlong *)(param_1 + 0xf18);
    FUN_14015cb41(&local_1c0,&local_4e0);
    pcVar4 = local_1b8;
    pcVar11 = local_1c0;
    if (local_1c0 == (char *)0xffffffffffffffff) {
      lStack_5f0 = CONCAT44(uStack_184,uStack_188);
      local_618 = (int)local_1b0;
      uStack_614 = local_1b0._4_4_;
      uStack_610 = (undefined4)uStack_1a8;
      uStack_60c = uStack_1a8._4_4_;
      local_608 = local_1a0;
      lStack_600 = lStack_198;
      local_5f8 = local_190;
      *(undefined1 *)(param_1 + 0xf20) = 1;
      pcVar11 = local_1b8;
      if (local_1b8 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0xf28) = 3;
        *(undefined1 *)(param_1 + 0xf30) = 3;
        uVar10 = 1;
        goto LAB_140161c47;
      }
    }
    else {
      FUN_140469a10(local_318,local_180,0x128);
      uStack_348 = local_1b0;
      uStack_340 = uStack_1a8;
      uStack_338 = local_1a0;
      lStack_330 = lStack_198;
      local_328 = local_190;
      uStack_320 = uStack_188;
      uStack_31c = uStack_184;
      local_358 = pcVar11;
      uStack_350 = pcVar4;
      local_4e8 = FUN_14008e85e(local_2d0);
      local_4e4 = local_2c8;
      local_590 = CONCAT71(local_590._1_7_,0x15);
      local_588 = lVar8;
      FUN_1403b46cb(&local_5e0,&local_358);
      if (local_5e0 == -1) {
        pcVar11 = (char *)0xffffffffffffffff;
      }
      else {
        local_608 = local_5d0;
        local_618 = local_5e0;
        uStack_614 = uStack_5dc;
        uStack_610 = uStack_5d8;
        uStack_60c = uStack_5d4;
        pcVar11 = (char *)0x8000000000000000;
      }
      FUN_140084d02(&local_358);
      *(undefined1 *)(param_1 + 0xf20) = 1;
    }
    FUN_140161cab(param_1 + 0xd98);
    if (pcVar11 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_5c8);
      uVar12 = SUB84(local_5b8,0);
      uVar13 = (undefined4)((ulonglong)local_5b8 >> 0x20);
      if (local_5c8 == (char *)0xffffffffffffffff) {
        uStack_61c = uStack_5bb;
        local_620 = local_5bf;
        lVar8 = CONCAT44(uStack_5ac,local_5b0);
        lVar9 = CONCAT44(uStack_5a4,uStack_5a8);
        uVar10 = 0;
        cVar5 = local_5c0;
      }
      else {
        lStack_330 = local_5a0;
        local_328 = lStack_598;
        uStack_350._0_4_ = local_5bf << 8;
        uStack_350 = (char *)CONCAT44(CONCAT31(uStack_5bb,local_5bf._3_1_),(int)uStack_350);
        uStack_348 = local_5b8;
        uStack_340 = CONCAT44(uStack_5ac,local_5b0);
        uStack_338 = CONCAT44(uStack_5a4,uStack_5a8);
        local_358 = local_5c8;
        uStack_350 = (char *)CONCAT71(uStack_350._1_7_,local_5c0);
        local_4e0 = &local_590;
        local_590 = 0;
        local_588 = 1;
        local_580 = 0;
        local_4d0 = 0x60000020;
        local_4d8 = &PTR_DAT_140542088;
        cVar5 = FUN_1403be485();
        lVar9 = local_580;
        lVar8 = local_588;
        if (cVar5 != '\0') goto LAB_140161c69;
        uVar12 = (undefined4)local_590;
        uVar13 = (undefined4)(local_590 >> 0x20);
        FUN_1400827b6(&local_358);
        uVar10 = 1;
        cVar5 = '\x03';
      }
    }
    else {
      uStack_350 = (char *)CONCAT44(uStack_614,local_618);
      uStack_348 = (char *)CONCAT44(uStack_60c,uStack_610);
      uStack_340 = local_608;
      uStack_338 = lStack_600;
      lStack_330 = local_5f8;
      local_328 = lStack_5f0;
      local_4e0 = &local_590;
      local_590 = 0;
      local_588 = 1;
      local_580 = 0;
      local_4d0 = 0x60000020;
      local_4d8 = &PTR_DAT_140542088;
      local_358 = pcVar11;
      cVar5 = FUN_1403be485();
      lVar9 = local_580;
      lVar8 = local_588;
      if (cVar5 != '\0') {
LAB_140161c69:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_621,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar12 = (undefined4)local_590;
      uVar13 = (undefined4)(local_590 >> 0x20);
      FUN_1400827b6(&local_358);
      uVar10 = 1;
      cVar5 = '\x03';
    }
    *(undefined1 *)(param_1 + 0xf28) = 1;
    FUN_140085521(param_1 + 0x860);
  }
  FUN_1400855b0(param_1 + 0xa60);
  *(undefined1 *)(param_1 + 0xf30) = 1;
  FUN_140161cf1(param_1 + 0x860);
  uStack_1db = uStack_61c;
  iStack_1df = local_620;
  local_1d8 = CONCAT44(uVar13,uVar12);
  local_1e8 = uVar10;
  local_1e0 = cVar5;
  local_1d0 = lVar8;
  local_1c8 = lVar9;
  FUN_140469a10(&local_1c0,param_1,0x168);
  uStack_348 = *(char **)(param_1 + 0x178);
  local_358 = *(char **)(param_1 + 0x168);
  uStack_350 = *(char **)(param_1 + 0x170);
  FUN_14009f6b9(&local_1c0,*(undefined8 *)(param_1 + 0x180),&local_1e8,&local_358,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0xf38)),*(undefined4 *)(param_1 + 0xf3c));
  uVar6 = 1;
  uVar10 = 0;
LAB_140161c47:
  *(undefined1 *)(param_1 + 0xf40) = uVar6;
  return uVar10;
}


