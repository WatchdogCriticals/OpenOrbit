// FUN_140164001 @ 140164001 size=2028

undefined8 FUN_140164001(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 in_stack_fffffffffffff9d8;
  undefined4 uVar11;
  undefined1 local_60a;
  undefined1 local_609;
  undefined4 local_608;
  undefined2 local_604;
  undefined **local_600;
  int local_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined8 local_5e8;
  longlong lStack_5e0;
  longlong local_5d8;
  longlong lStack_5d0;
  int local_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  longlong local_5b0;
  char *local_5a8;
  char local_5a0;
  undefined1 local_59f;
  undefined4 local_59e;
  undefined2 uStack_59a;
  undefined2 uStack_598;
  undefined4 uStack_596;
  undefined2 uStack_592;
  undefined2 uStack_590;
  undefined2 uStack_58e;
  undefined4 uStack_58c;
  undefined4 local_588;
  undefined4 uStack_584;
  longlong local_580;
  longlong lStack_578;
  undefined8 local_570;
  undefined8 local_568;
  longlong local_560;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined8 local_4c0;
  undefined **local_4b8;
  undefined8 local_4b0;
  longlong local_4a8;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 local_348;
  char *local_338;
  char cStack_330;
  undefined1 uStack_32f;
  undefined2 uStack_32e;
  undefined2 uStack_32c;
  undefined2 uStack_32a;
  undefined2 uStack_328;
  undefined2 uStack_326;
  undefined2 uStack_324;
  undefined2 uStack_322;
  undefined2 uStack_320;
  undefined2 uStack_31e;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  longlong lStack_310;
  longlong local_308;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 local_2f8 [72];
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined8 local_1d0;
  char local_1c8;
  undefined1 local_1c7;
  undefined4 local_1c6;
  undefined2 local_1c2;
  undefined **local_1c0;
  undefined8 local_1b8;
  longlong local_1b0;
  char *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  longlong local_188;
  longlong lStack_180;
  longlong local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 local_168 [296];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff9d8 >> 0x20);
  if (*(char *)(param_1 + 0xf10) == '\0') {
    FUN_140469a10(param_1 + 0x848,param_1 + 0x188,0x6c0);
  }
  else if (*(char *)(param_1 + 0xf10) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401647e6;
  }
  if (*(char *)(param_1 + 0xf00) == '\0') {
    FUN_140084eba(&local_1a8,param_1 + 0x848);
    local_570._0_6_ = (undefined6)((ulonglong)local_1a0 >> 0x10);
    if (local_1a8 == (char *)0xffffffffffffffff) {
      local_600 = (undefined **)local_198;
      local_60a = local_1a0._1_1_;
      local_608 = local_1a0._2_4_;
      local_604 = local_1a0._6_2_;
      lVar8 = local_188;
      uVar5 = uStack_190;
      cVar4 = (char)local_1a0;
    }
    else {
      local_600 = (undefined **)CONCAT71(local_600._1_7_,(char)local_1a0);
      FUN_140469a10(&lStack_310,&lStack_180,0x140);
      uStack_32e = SUB82(local_570,0);
      uStack_32c = (undefined2)((ulonglong)local_570 >> 0x10);
      uStack_32a = local_570._4_2_;
      uStack_328 = SUB82(local_198,0);
      uStack_326 = (undefined2)((ulonglong)local_198 >> 0x10);
      uStack_324 = (undefined2)((ulonglong)local_198 >> 0x20);
      uStack_322 = (undefined2)((ulonglong)local_198 >> 0x30);
      uStack_320 = (undefined2)uStack_190;
      uStack_31e = (undefined2)((ulonglong)uStack_190 >> 0x10);
      uStack_31c = (undefined4)((ulonglong)uStack_190 >> 0x20);
      uStack_318 = local_188;
      local_338 = local_1a8;
      cStack_330 = (char)local_600;
      uStack_32f = local_1a0._1_1_;
      local_178 = 0;
      local_1a8 = "set_webview_auto_resize";
      local_1a0 = (char *)0x17;
      local_198 = "label";
      uStack_190 = 5;
      local_188 = param_1 + 0x848;
      lStack_180 = param_1 + 0xa48;
      FUN_1400b4172(&local_4c0,&local_1a8);
      lVar8 = local_4a8;
      uVar9 = local_4b0;
      ppuVar7 = local_4b8;
      if ((char)local_4c0 == -1) {
        local_178 = 0;
        local_1a8 = "set_webview_auto_resize";
        local_1a0 = (char *)0x17;
        local_198 = "valu";
        uStack_190 = 5;
        local_188 = param_1 + 0x848;
        lStack_180 = param_1 + 0xa48;
        FUN_1400e7956(&local_4c0);
        uVar5 = local_4b0;
        cVar4 = (char)local_4c0;
        uVar6 = local_4c0._1_1_;
        if ((char)local_4c0 == -1) {
          FUN_140469a10(param_1 + 0xa60,&local_338,0x168);
          *(undefined ***)(param_1 + 0xbc8) = ppuVar7;
          *(undefined8 *)(param_1 + 0xbd0) = uVar9;
          *(longlong *)(param_1 + 0xbd8) = lVar8;
          *(undefined1 *)(param_1 + 0xbe0) = uVar6;
          *(undefined1 *)(param_1 + 0xbe1) = 0;
          FUN_140469a10(param_1 + 0xbe8,param_1 + 0xa60,0x188);
          *(undefined1 *)(param_1 + 0xef8) = 0;
          goto LAB_140164370;
        }
        local_60a = local_4c0._1_1_;
        local_604 = local_4c0._6_2_;
        local_608 = local_4c0._2_4_;
        local_600 = local_4b8;
        if (ppuVar7 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar7,uVar9,1,1);
        }
        lVar8 = local_4a8;
      }
      else {
        local_60a = local_4c0._1_1_;
        local_608 = local_4c0._2_4_;
        local_604 = local_4c0._6_2_;
        local_600 = local_4b8;
        uVar5 = local_4b0;
        cVar4 = (char)local_4c0;
      }
      FUN_140084d02(&local_338);
    }
    FUN_140085521(param_1 + 0x848);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xf00) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_1401647e6;
    }
    if (*(char *)(param_1 + 0xef8) == '\0') {
LAB_140164370:
      FUN_140469a10(param_1 + 0xd70,param_1 + 0xbe8,0x188);
    }
    else if (*(char *)(param_1 + 0xef8) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401647e6;
    }
    if ((*(byte *)(param_1 + 0xef1) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f42e8;
LAB_1401647e6:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_4c0,param_1 + 0xd70,0x168);
    local_348 = *(undefined8 *)(param_1 + 0xee8);
    local_358 = *(undefined4 *)(param_1 + 0xed8);
    uStack_354 = *(undefined4 *)(param_1 + 0xedc);
    uStack_350 = *(undefined4 *)(param_1 + 0xee0);
    uStack_34c = *(undefined4 *)(param_1 + 0xee4);
    uVar6 = *(undefined1 *)(param_1 + 0xef0);
    FUN_14015cb41(&local_1a8,&local_4c0);
    pcVar3 = local_1a0;
    pcVar10 = local_1a8;
    if (local_1a8 == (char *)0xffffffffffffffff) {
      lStack_5d0 = CONCAT44(uStack_16c,uStack_170);
      local_5f8 = (int)local_198;
      uStack_5f4 = local_198._4_4_;
      uStack_5f0 = (undefined4)uStack_190;
      uStack_5ec = uStack_190._4_4_;
      local_5e8 = local_188;
      lStack_5e0 = lStack_180;
      local_5d8 = local_178;
      *(undefined1 *)(param_1 + 0xef1) = 1;
      pcVar10 = local_1a0;
      if (local_1a0 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0xef8) = 3;
        *(undefined1 *)(param_1 + 0xf00) = 3;
        uVar5 = 1;
        goto LAB_140164791;
      }
    }
    else {
      FUN_140469a10(local_2f8,local_168,0x128);
      uStack_328 = SUB82(local_198,0);
      uStack_326 = (undefined2)((ulonglong)local_198 >> 0x10);
      uStack_324 = (undefined2)((ulonglong)local_198 >> 0x20);
      uStack_322 = (undefined2)((ulonglong)local_198 >> 0x30);
      uStack_320 = (undefined2)uStack_190;
      uStack_31e = (undefined2)((ulonglong)uStack_190 >> 0x10);
      uStack_31c = uStack_190._4_4_;
      uStack_318 = local_188;
      lStack_310 = lStack_180;
      local_308 = local_178;
      uStack_300 = uStack_170;
      uStack_2fc = uStack_16c;
      local_338 = pcVar10;
      cStack_330 = (char)pcVar3;
      uStack_32f = (undefined1)((ulonglong)pcVar3 >> 8);
      uStack_32e = (undefined2)((ulonglong)pcVar3 >> 0x10);
      uStack_32c = (undefined2)((ulonglong)pcVar3 >> 0x20);
      uStack_32a = (undefined2)((ulonglong)pcVar3 >> 0x30);
      local_4c8 = FUN_14008e85e(local_2b0);
      local_4c4 = local_2a8;
      local_570._0_2_ = CONCAT11(uVar6,0x14);
      FUN_1403b46cb(&local_5c0,&local_338);
      if (local_5c0 == -1) {
        pcVar10 = (char *)0xffffffffffffffff;
      }
      else {
        local_5e8 = local_5b0;
        local_5f8 = local_5c0;
        uStack_5f4 = uStack_5bc;
        uStack_5f0 = uStack_5b8;
        uStack_5ec = uStack_5b4;
        pcVar10 = (char *)0x8000000000000000;
      }
      FUN_140084d02(&local_338);
      *(undefined1 *)(param_1 + 0xef1) = 1;
    }
    FUN_1401647ed(param_1 + 0xd70);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_5a8);
      if (local_5a8 == (char *)0xffffffffffffffff) {
        local_60a = local_59f;
        local_604 = uStack_59a;
        local_608 = local_59e;
        local_600 = (undefined **)CONCAT26(uStack_592,CONCAT42(uStack_596,uStack_598));
        uVar5 = CONCAT44(uStack_58c,CONCAT22(uStack_58e,uStack_590));
        lVar8 = CONCAT44(uStack_584,local_588);
        uVar9 = 0;
        cVar4 = local_5a0;
      }
      else {
        lStack_310 = local_580;
        local_308 = lStack_578;
        uStack_32f = local_59f;
        uStack_32e = (undefined2)local_59e;
        uStack_32c = (undefined2)((uint)local_59e >> 0x10);
        uStack_32a = uStack_59a;
        uStack_328 = uStack_598;
        uStack_326 = (undefined2)uStack_596;
        uStack_324 = (undefined2)((uint)uStack_596 >> 0x10);
        uStack_322 = uStack_592;
        uStack_320 = uStack_590;
        uStack_31e = uStack_58e;
        uStack_31c = uStack_58c;
        uStack_318 = CONCAT44(uStack_584,local_588);
        local_338 = local_5a8;
        cStack_330 = local_5a0;
        local_4c0 = &local_570;
        local_570 = (undefined **)0x0;
        local_568 = 1;
        local_560 = 0;
        local_4b0 = 0x60000020;
        local_4b8 = &PTR_DAT_140542088;
        cVar4 = FUN_1403be485();
        lVar8 = local_560;
        uVar5 = local_568;
        if (cVar4 != '\0') goto LAB_1401647ab;
        local_600 = local_570;
        FUN_1400827b6(&local_338);
        uVar9 = 1;
        cVar4 = '\x03';
      }
    }
    else {
      cStack_330 = (char)local_5f8;
      uStack_32f = (undefined1)((uint)local_5f8 >> 8);
      uStack_32e = (undefined2)((uint)local_5f8 >> 0x10);
      uStack_32c = (undefined2)uStack_5f4;
      uStack_32a = (undefined2)((uint)uStack_5f4 >> 0x10);
      uStack_328 = (undefined2)uStack_5f0;
      uStack_326 = (undefined2)((uint)uStack_5f0 >> 0x10);
      uStack_324 = (undefined2)uStack_5ec;
      uStack_322 = (undefined2)((uint)uStack_5ec >> 0x10);
      uStack_320 = (undefined2)local_5e8;
      uStack_31e = (undefined2)((ulonglong)local_5e8 >> 0x10);
      uStack_31c = local_5e8._4_4_;
      uStack_318 = lStack_5e0;
      lStack_310 = local_5d8;
      local_308 = lStack_5d0;
      local_4c0 = &local_570;
      local_570 = (undefined **)0x0;
      local_568 = 1;
      local_560 = 0;
      local_4b0 = 0x60000020;
      local_4b8 = &PTR_DAT_140542088;
      local_338 = pcVar10;
      cVar4 = FUN_1403be485();
      lVar8 = local_560;
      uVar5 = local_568;
      if (cVar4 != '\0') {
LAB_1401647ab:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_609,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_600 = local_570;
      FUN_1400827b6(&local_338);
      uVar9 = 1;
      cVar4 = '\x03';
    }
    *(undefined1 *)(param_1 + 0xef8) = 1;
    FUN_140085521(param_1 + 0x848);
  }
  FUN_1400855b0(param_1 + 0xa48);
  *(undefined1 *)(param_1 + 0xf00) = 1;
  FUN_140164833(param_1 + 0x848);
  local_1c2 = local_604;
  local_1c6 = local_608;
  local_1c0 = local_600;
  local_1c7 = local_60a;
  local_1d0 = uVar9;
  local_1c8 = cVar4;
  local_1b8 = uVar5;
  local_1b0 = lVar8;
  FUN_140469a10(&local_1a8,param_1,0x168);
  uVar5 = *(undefined8 *)(param_1 + 0x178);
  uStack_328 = (undefined2)uVar5;
  uStack_326 = (undefined2)((ulonglong)uVar5 >> 0x10);
  uStack_324 = (undefined2)((ulonglong)uVar5 >> 0x20);
  uStack_322 = (undefined2)((ulonglong)uVar5 >> 0x30);
  local_338 = *(char **)(param_1 + 0x168);
  uVar2 = *(undefined4 *)(param_1 + 0x170);
  cStack_330 = (char)uVar2;
  uStack_32f = (undefined1)((uint)uVar2 >> 8);
  uStack_32e = (undefined2)((uint)uVar2 >> 0x10);
  uStack_32c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_32a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_1a8,*(undefined8 *)(param_1 + 0x180),&local_1d0,&local_338,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0xf08)),*(undefined4 *)(param_1 + 0xf0c));
  uVar6 = 1;
  uVar5 = 0;
LAB_140164791:
  *(undefined1 *)(param_1 + 0xf10) = uVar6;
  return uVar5;
}


