// FUN_140162a59 @ 140162a59 size=2042

undefined8 FUN_140162a59(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  uint5 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char cVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 in_stack_fffffffffffff9e8;
  undefined4 uVar15;
  undefined1 local_5f9;
  undefined **local_5f8;
  longlong local_5f0;
  int local_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  longlong local_5d8;
  longlong lStack_5d0;
  longlong local_5c8;
  longlong lStack_5c0;
  int local_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  longlong local_5a8;
  char *local_5a0;
  char local_598;
  uint5 local_597;
  undefined2 local_592;
  undefined2 uStack_590;
  undefined4 uStack_58e;
  undefined2 uStack_58a;
  undefined2 uStack_588;
  undefined2 uStack_586;
  undefined2 uStack_584;
  undefined2 uStack_582;
  undefined4 local_580;
  undefined4 uStack_57c;
  longlong local_578;
  longlong lStack_570;
  undefined8 local_568;
  undefined8 local_560;
  longlong local_558;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined **local_498;
  undefined8 local_490;
  longlong local_488;
  char *local_338;
  int iStack_330;
  undefined1 uStack_32c;
  undefined1 uStack_32b;
  undefined2 uStack_32a;
  undefined2 uStack_328;
  undefined2 uStack_326;
  undefined2 uStack_324;
  undefined2 uStack_322;
  undefined2 uStack_320;
  undefined2 uStack_31e;
  undefined2 uStack_31c;
  undefined2 uStack_31a;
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
  undefined4 local_1c7;
  undefined1 local_1c3;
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
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffff9e8 >> 0x20);
  if (*(char *)(param_1 + 0xf10) == '\0') {
    FUN_140469a10(param_1 + 0x848,param_1 + 0x188,0x6c0);
  }
  else if (*(char *)(param_1 + 0xf10) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14016324c;
  }
  if (*(char *)(param_1 + 0xf00) == '\0') {
    FUN_140084eba(&local_1a8,param_1 + 0x848);
    if (local_1a8 == (char *)0xffffffffffffffff) {
      local_5f0 = CONCAT62(local_5f0._2_6_,local_1a0._6_2_);
      local_5f8 = (undefined **)local_198;
      uVar8 = uStack_190;
      lVar12 = local_188;
      cVar7 = (char)local_1a0;
      uVar3 = local_1a0._1_5_;
    }
    else {
      local_5f0 = local_188;
      local_5f8 = (undefined **)CONCAT71(local_5f8._1_7_,(char)local_1a0);
      FUN_140469a10(&lStack_310,&lStack_180,0x140);
      uStack_32a = local_1a0._6_2_;
      uStack_328 = SUB82(local_198,0);
      uStack_326 = (undefined2)((ulonglong)local_198 >> 0x10);
      uStack_324 = (undefined2)((ulonglong)local_198 >> 0x20);
      uStack_322 = (undefined2)((ulonglong)local_198 >> 0x30);
      uStack_320 = (undefined2)uStack_190;
      uStack_31e = (undefined2)((ulonglong)uStack_190 >> 0x10);
      uStack_31c = (undefined2)((ulonglong)uStack_190 >> 0x20);
      uStack_31a = (undefined2)((ulonglong)uStack_190 >> 0x30);
      uStack_318 = local_5f0;
      local_338 = local_1a8;
      iStack_330._1_3_ = (undefined3)((ulonglong)local_1a0 >> 8);
      iStack_330 = CONCAT31(iStack_330._1_3_,local_5f8._0_1_);
      uStack_32c = (undefined1)((ulonglong)local_1a0 >> 0x20);
      uStack_32b = (undefined1)((ulonglong)local_1a0 >> 0x28);
      local_178 = 0;
      local_1a8 = "set_webview_";
      local_1a0 = (char *)0x1c;
      local_198 = "label";
      uStack_190 = 5;
      lStack_180 = param_1 + 0xa48;
      local_188 = param_1 + 0x848;
      FUN_1400b4172(&local_4a0,&local_1a8);
      lVar12 = local_488;
      uVar13 = local_490;
      ppuVar10 = local_498;
      if ((char)local_4a0 == -1) {
        local_178 = 0;
        local_1a8 = "set_webview_";
        local_1a0 = (char *)0x1c;
        local_198 = "valu";
        uStack_190 = 5;
        lStack_180 = param_1 + 0xa48;
        local_188 = param_1 + 0x848;
        FUN_14012f360(&local_4a0);
        uVar8 = local_490;
        puVar5 = local_4a0;
        cVar7 = (char)local_4a0;
        uVar3 = local_4a0._1_5_;
        if ((char)local_4a0 == -1) {
          FUN_140469a10(param_1 + 0xa60,&local_338,0x168);
          *(undefined ***)(param_1 + 0xbc8) = ppuVar10;
          *(undefined8 *)(param_1 + 0xbd0) = uVar13;
          *(longlong *)(param_1 + 0xbd8) = lVar12;
          *(char *)(param_1 + 0xbe4) = (char)((ulonglong)puVar5 >> 0x28);
          *(int *)(param_1 + 0xbe0) = (int)((ulonglong)puVar5 >> 8);
          *(undefined1 *)(param_1 + 0xbe5) = 0;
          FUN_140469a10(param_1 + 0xbe8,param_1 + 0xa60,0x188);
          *(undefined1 *)(param_1 + 0xef8) = 0;
          goto LAB_140162db3;
        }
        local_5f0 = CONCAT62(local_5f0._2_6_,local_4a0._6_2_);
        local_5f8 = local_498;
        if (ppuVar10 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar10,uVar13,1,1);
        }
        lVar12 = local_488;
      }
      else {
        local_5f0 = CONCAT62(local_5f0._2_6_,local_4a0._6_2_);
        local_5f8 = local_498;
        uVar8 = local_490;
        cVar7 = (char)local_4a0;
        uVar3 = local_4a0._1_5_;
      }
      FUN_140084d02(&local_338);
    }
    uVar11 = (ulonglong)uVar3;
    FUN_140085521(param_1 + 0x848);
    uVar13 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xf00) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_14016324c;
    }
    if (*(char *)(param_1 + 0xef8) == '\0') {
LAB_140162db3:
      FUN_140469a10(param_1 + 0xd70,param_1 + 0xbe8,0x188);
    }
    else if (*(char *)(param_1 + 0xef8) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14016324c;
    }
    if ((*(byte *)(param_1 + 0xef5) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f4300;
LAB_14016324c:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_4a0,param_1 + 0xd70,0x168);
    local_4a8 = *(undefined8 *)(param_1 + 0xee8);
    local_4b8 = *(undefined4 *)(param_1 + 0xed8);
    uStack_4b4 = *(undefined4 *)(param_1 + 0xedc);
    uStack_4b0 = *(undefined4 *)(param_1 + 0xee0);
    uStack_4ac = *(undefined4 *)(param_1 + 0xee4);
    uVar2 = *(ulonglong *)(param_1 + 0xef0);
    uVar11 = (ulonglong)*(uint *)(param_1 + 0xef4);
    FUN_14015cb41(&local_1a8,&local_4a0);
    pcVar6 = local_1a0;
    pcVar14 = local_1a8;
    if (local_1a8 == (char *)0xffffffffffffffff) {
      lStack_5c0 = CONCAT44(uStack_16c,uStack_170);
      local_5e8 = (int)local_198;
      uStack_5e4 = local_198._4_4_;
      uStack_5e0 = (undefined4)uStack_190;
      uStack_5dc = uStack_190._4_4_;
      local_5d8 = local_188;
      lStack_5d0 = lStack_180;
      local_5c8 = local_178;
      *(undefined1 *)(param_1 + 0xef5) = 1;
      pcVar14 = local_1a0;
      if (local_1a0 == (char *)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0xef8) = 3;
        *(undefined1 *)(param_1 + 0xf00) = 3;
        uVar8 = 1;
        goto LAB_1401631f7;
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
      uStack_31c = (undefined2)((ulonglong)uStack_190 >> 0x20);
      uStack_31a = (undefined2)((ulonglong)uStack_190 >> 0x30);
      uStack_318 = local_188;
      lStack_310 = lStack_180;
      local_308 = local_178;
      uStack_300 = uStack_170;
      uStack_2fc = uStack_16c;
      local_338 = pcVar14;
      iStack_330 = (int)pcVar6;
      uStack_32c = (undefined1)((ulonglong)pcVar6 >> 0x20);
      uStack_32b = (undefined1)((ulonglong)pcVar6 >> 0x28);
      uStack_32a = (undefined2)((ulonglong)pcVar6 >> 0x30);
      local_4c0 = FUN_14008e85e(local_2b0);
      local_4bc = local_2a8;
      local_568 = (undefined **)
                  CONCAT35(CONCAT21(local_568._6_2_,(char)(uVar2 >> 0x20)),CONCAT41((int)uVar2,0x16)
                          );
      FUN_1403b46cb(&local_5b8,&local_338);
      if (local_5b8 == -1) {
        pcVar14 = (char *)0xffffffffffffffff;
      }
      else {
        local_5d8 = local_5a8;
        local_5e8 = local_5b8;
        uStack_5e4 = uStack_5b4;
        uStack_5e0 = uStack_5b0;
        uStack_5dc = uStack_5ac;
        pcVar14 = (char *)0x8000000000000000;
      }
      FUN_140084d02(&local_338);
      *(undefined1 *)(param_1 + 0xef5) = 1;
      uVar11 = uVar2;
    }
    FUN_140163253(param_1 + 0xd70);
    if (pcVar14 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_5a0);
      uVar11 = (ulonglong)local_597;
      if (local_5a0 == (char *)0xffffffffffffffff) {
        local_5f0 = CONCAT62(local_5f0._2_6_,local_592);
        local_5f8 = (undefined **)CONCAT26(uStack_58a,CONCAT42(uStack_58e,uStack_590));
        uVar8 = CONCAT26(uStack_582,CONCAT24(uStack_584,CONCAT22(uStack_586,uStack_588)));
        lVar12 = CONCAT44(uStack_57c,local_580);
        uVar13 = 0;
        cVar7 = local_598;
      }
      else {
        lStack_310 = local_578;
        local_308 = lStack_570;
        iStack_330._1_3_ = (undefined3)local_597;
        uStack_32c = (undefined1)(local_597 >> 0x18);
        uVar11 = (ulonglong)(local_597 >> 0x20);
        uStack_32b = (undefined1)(local_597 >> 0x20);
        uStack_32a = local_592;
        uStack_328 = uStack_590;
        uStack_326 = (undefined2)uStack_58e;
        uStack_324 = (undefined2)((uint)uStack_58e >> 0x10);
        uStack_322 = uStack_58a;
        uStack_320 = uStack_588;
        uStack_31e = uStack_586;
        uStack_31c = uStack_584;
        uStack_31a = uStack_582;
        uStack_318 = CONCAT44(uStack_57c,local_580);
        local_338 = local_5a0;
        iStack_330 = CONCAT31(iStack_330._1_3_,local_598);
        local_4a0 = &local_568;
        local_568 = (undefined **)0x0;
        local_560 = 1;
        local_558 = 0;
        local_490 = 0x60000020;
        local_498 = &PTR_DAT_140542088;
        cVar7 = FUN_1403be485();
        lVar12 = local_558;
        uVar8 = local_560;
        if (cVar7 != '\0') goto LAB_140163211;
        local_5f8 = local_568;
        FUN_1400827b6(&local_338);
        uVar13 = 1;
        cVar7 = '\x03';
      }
    }
    else {
      iStack_330 = local_5e8;
      uStack_32c = (undefined1)uStack_5e4;
      uStack_32b = (undefined1)((uint)uStack_5e4 >> 8);
      uStack_32a = (undefined2)((uint)uStack_5e4 >> 0x10);
      uStack_328 = (undefined2)uStack_5e0;
      uStack_326 = (undefined2)((uint)uStack_5e0 >> 0x10);
      uStack_324 = (undefined2)uStack_5dc;
      uStack_322 = (undefined2)((uint)uStack_5dc >> 0x10);
      uStack_320 = (undefined2)local_5d8;
      uStack_31e = (undefined2)((ulonglong)local_5d8 >> 0x10);
      uStack_31c = (undefined2)((ulonglong)local_5d8 >> 0x20);
      uStack_31a = (undefined2)((ulonglong)local_5d8 >> 0x30);
      uStack_318 = lStack_5d0;
      lStack_310 = local_5c8;
      local_308 = lStack_5c0;
      local_4a0 = &local_568;
      local_568 = (undefined **)0x0;
      local_560 = 1;
      local_558 = 0;
      local_490 = 0x60000020;
      local_498 = &PTR_DAT_140542088;
      local_338 = pcVar14;
      cVar7 = FUN_1403be485();
      lVar12 = local_558;
      uVar8 = local_560;
      if (cVar7 != '\0') {
LAB_140163211:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_5f9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_5f8 = local_568;
      FUN_1400827b6(&local_338);
      uVar13 = 1;
      cVar7 = '\x03';
    }
    *(undefined1 *)(param_1 + 0xef8) = 1;
    FUN_140085521(param_1 + 0x848);
  }
  FUN_1400855b0(param_1 + 0xa48);
  *(undefined1 *)(param_1 + 0xf00) = 1;
  FUN_140163299(param_1 + 0x848);
  local_1c2 = (undefined2)local_5f0;
  local_1c0 = local_5f8;
  local_1c3 = (undefined1)(uVar11 >> 0x20);
  local_1c7 = (undefined4)uVar11;
  local_1d0 = uVar13;
  local_1c8 = cVar7;
  local_1b8 = uVar8;
  local_1b0 = lVar12;
  FUN_140469a10(&local_1a8,param_1,0x168);
  uVar8 = *(undefined8 *)(param_1 + 0x178);
  uStack_328 = (undefined2)uVar8;
  uStack_326 = (undefined2)((ulonglong)uVar8 >> 0x10);
  uStack_324 = (undefined2)((ulonglong)uVar8 >> 0x20);
  uStack_322 = (undefined2)((ulonglong)uVar8 >> 0x30);
  local_338 = *(char **)(param_1 + 0x168);
  iStack_330 = *(undefined4 *)(param_1 + 0x170);
  uVar4 = *(undefined4 *)(param_1 + 0x174);
  uStack_32c = (undefined1)uVar4;
  uStack_32b = (undefined1)((uint)uVar4 >> 8);
  uStack_32a = (undefined2)((uint)uVar4 >> 0x10);
  FUN_14009f6b9(&local_1a8,*(undefined8 *)(param_1 + 0x180),&local_1d0,&local_338,
                CONCAT44(uVar15,*(undefined4 *)(param_1 + 0xf08)),*(undefined4 *)(param_1 + 0xf0c));
  uVar9 = 1;
  uVar8 = 0;
LAB_1401631f7:
  *(undefined1 *)(param_1 + 0xf10) = uVar9;
  return uVar8;
}


