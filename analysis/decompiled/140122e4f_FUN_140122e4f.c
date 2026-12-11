// FUN_140122e4f @ 140122e4f size=2003

undefined8 FUN_140122e4f(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  char *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 in_stack_fffffffffffff798;
  undefined4 uVar11;
  undefined1 local_851;
  undefined4 local_850;
  undefined3 uStack_84c;
  undefined4 local_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined8 local_838;
  int local_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined8 local_818;
  longlong lStack_810;
  longlong local_808;
  longlong lStack_800;
  char *local_7f0;
  char local_7e8;
  undefined4 local_7e7;
  undefined3 uStack_7e3;
  undefined1 uStack_7e0;
  undefined4 uStack_7df;
  undefined3 uStack_7db;
  undefined1 uStack_7d8;
  undefined3 uStack_7d7;
  undefined4 uStack_7d4;
  undefined4 local_7d0;
  undefined4 uStack_7cc;
  longlong local_7c8;
  longlong lStack_7c0;
  int local_7b8;
  undefined8 uStack_7b4;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined8 local_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined4 local_750;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 local_6c8;
  undefined **local_6c0;
  undefined8 uStack_6b8;
  longlong local_6b0;
  undefined8 local_4b0;
  char local_4a8;
  undefined4 uStack_4a7;
  undefined3 uStack_4a3;
  undefined **local_4a0;
  undefined8 local_498;
  longlong local_490;
  char *local_488;
  int iStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined8 uStack_468;
  longlong lStack_460;
  longlong local_458;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 local_448 [72];
  undefined4 local_400;
  char *local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  longlong local_250;
  longlong lStack_248;
  longlong local_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 local_230 [496];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff798 >> 0x20);
  if (*(char *)(param_1 + 0x13c0) == '\0') {
    FUN_140469a10(param_1 + 0xaa0,param_1 + 0x188,0x918);
  }
  else if (*(char *)(param_1 + 0x13c0) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14012361b;
  }
  if (*(char *)(param_1 + 0x13b0) == '\0') {
    FUN_1400e929f(&local_270,param_1 + 0xaa0);
    local_798._0_7_ = (undefined7)((ulonglong)local_268 >> 8);
    if (local_270 == (char *)0xffffffffffffffff) {
      uStack_84c = (undefined3)((ulonglong)local_268 >> 0x28);
      lVar8 = local_250;
      ppuVar7 = (undefined **)local_260;
      uVar5 = uStack_258;
      cVar4 = (char)local_268;
      local_850 = local_268._1_4_;
    }
    else {
      FUN_140469a10(&lStack_460,&lStack_248,0x1f0);
      uStack_47c = local_798._3_4_;
      uStack_478 = SUB84(local_260,0);
      uStack_474 = (undefined4)((ulonglong)local_260 >> 0x20);
      uStack_470 = (undefined4)uStack_258;
      uStack_46c = (undefined4)((ulonglong)uStack_258 >> 0x20);
      uStack_468 = local_250;
      local_488 = local_270;
      iStack_480 = CONCAT31((int3)local_798,(char)local_268);
      local_240 = 0;
      local_270 = "set_cursor_position";
      local_268 = (char *)0x13;
      local_260 = "label";
      uStack_258 = 5;
      lStack_248 = param_1 + 0xca0;
      local_250 = param_1 + 0xaa0;
      FUN_1400b4172(&local_6c8,&local_270);
      lVar8 = local_6b0;
      uVar9 = uStack_6b8;
      ppuVar2 = local_6c0;
      if ((char)local_6c8 == -1) {
        local_240 = 0;
        local_270 = "set_cursor_position";
        local_268 = (char *)0x13;
        local_260 = "valu";
        uStack_258 = 5;
        lStack_248 = param_1 + 0xca0;
        local_250 = param_1 + 0xaa0;
        FUN_140123622(&local_6c8);
        uVar5 = uStack_6b8;
        ppuVar7 = local_6c0;
        cVar4 = (char)local_6c8;
        if ((char)local_6c8 == -1) {
          FUN_140469a10(param_1 + 0xcb8,&local_488,0x218);
          *(undefined ***)(param_1 + 0xed0) = ppuVar2;
          *(undefined8 *)(param_1 + 0xed8) = uVar9;
          *(longlong *)(param_1 + 0xee0) = lVar8;
          *(undefined ***)(param_1 + 0xee8) = ppuVar7;
          *(undefined8 *)(param_1 + 0xef0) = uVar5;
          *(longlong *)(param_1 + 0xef8) = local_6b0;
          *(undefined1 *)(param_1 + 0xf00) = 0;
          FUN_140469a10(param_1 + 0xf08,param_1 + 0xcb8,0x250);
          *(undefined1 *)(param_1 + 0x13a8) = 0;
          goto LAB_140123192;
        }
        uStack_84c = (undefined3)((ulonglong)local_6c8 >> 0x28);
        local_850 = local_6c8._1_4_;
        if (ppuVar2 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar2,uVar9,1,1);
        }
        lVar8 = local_6b0;
      }
      else {
        uStack_84c = (undefined3)((ulonglong)local_6c8 >> 0x28);
        local_850 = local_6c8._1_4_;
        ppuVar7 = local_6c0;
        uVar5 = uStack_6b8;
        cVar4 = (char)local_6c8;
      }
      FUN_1400849c3(&local_488);
    }
    FUN_140085521(param_1 + 0xaa0);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x13b0) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14012361b;
    }
    if (*(char *)(param_1 + 0x13a8) == '\0') {
LAB_140123192:
      FUN_140469a10(param_1 + 0x1158,param_1 + 0xf08,0x250);
    }
    else if (*(char *)(param_1 + 0x13a8) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14012361b;
    }
    if ((*(byte *)(param_1 + 0x13a0) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f3d20;
LAB_14012361b:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_6c8,param_1 + 0x1158,0x218);
    local_6d8 = *(undefined8 *)(param_1 + 0x1380);
    local_6e8 = *(undefined8 *)(param_1 + 0x1370);
    uStack_6e0 = *(undefined8 *)(param_1 + 0x1378);
    local_838 = *(undefined8 *)(param_1 + 0x1398);
    local_848 = *(undefined4 *)(param_1 + 5000);
    uStack_844 = *(undefined4 *)(param_1 + 0x138c);
    uStack_840 = *(undefined4 *)(param_1 + 0x1390);
    uStack_83c = *(undefined4 *)(param_1 + 0x1394);
    FUN_1400fb331(&local_270,&local_6c8);
    pcVar3 = local_268;
    pcVar10 = local_270;
    if (local_270 == (char *)0xffffffffffffffff) {
      lStack_800 = CONCAT44(uStack_234,uStack_238);
      local_828 = (int)local_260;
      uStack_824 = local_260._4_4_;
      uStack_820 = (undefined4)uStack_258;
      uStack_81c = uStack_258._4_4_;
      local_818 = local_250;
      lStack_810 = lStack_248;
      local_808 = local_240;
      *(undefined1 *)(param_1 + 0x13a0) = 1;
      pcVar10 = local_268;
      if (local_268 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0x13a8) = 3;
        *(undefined1 *)(param_1 + 0x13b0) = 3;
        uVar5 = 1;
        goto LAB_1401235be;
      }
    }
    else {
      FUN_140469a10(local_448,local_230,0x1d8);
      uStack_478 = SUB84(local_260,0);
      uStack_474 = (undefined4)((ulonglong)local_260 >> 0x20);
      uStack_470 = (undefined4)uStack_258;
      uStack_46c = (undefined4)((ulonglong)uStack_258 >> 0x20);
      uStack_468 = local_250;
      lStack_460 = lStack_248;
      local_458 = local_240;
      uStack_450 = uStack_238;
      uStack_44c = uStack_234;
      local_488 = pcVar10;
      iStack_480 = (int)pcVar3;
      uStack_47c = (undefined4)((ulonglong)pcVar3 >> 0x20);
      uStack_7b4 = CONCAT44(uStack_844,local_848);
      uStack_7ac = uStack_840;
      uStack_7a8 = uStack_83c;
      uStack_7a4 = (undefined4)local_838;
      uStack_7a0 = (undefined4)((ulonglong)local_838 >> 0x20);
      local_750 = local_400;
      local_790 = CONCAT44(local_7b8,0x40);
      uStack_788 = CONCAT44(uStack_844,local_848);
      uStack_780 = CONCAT44(uStack_83c,uStack_840);
      local_778 = local_838;
      local_798 = (undefined **)CONCAT71(local_798._1_7_,0x20);
      FUN_1403b46cb(&local_7b8,&local_488);
      if (local_7b8 == -1) {
        pcVar10 = (char *)0xffffffffffffffff;
      }
      else {
        local_818 = CONCAT44(uStack_7a4,uStack_7a8);
        local_828 = local_7b8;
        uStack_824 = (undefined4)uStack_7b4;
        uStack_820 = uStack_7b4._4_4_;
        uStack_81c = uStack_7ac;
        pcVar10 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_488);
      *(undefined1 *)(param_1 + 0x13a0) = 1;
    }
    FUN_14012375c(param_1 + 0x1158);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_7f0);
      if (local_7f0 == (char *)0xffffffffffffffff) {
        uStack_84c = uStack_7e3;
        local_850 = local_7e7;
        ppuVar7 = (undefined **)CONCAT35(uStack_7db,CONCAT41(uStack_7df,uStack_7e0));
        uVar5 = CONCAT44(uStack_7d4,CONCAT31(uStack_7d7,uStack_7d8));
        lVar8 = CONCAT44(uStack_7cc,local_7d0);
        uVar9 = 0;
        cVar4 = local_7e8;
      }
      else {
        lStack_460 = local_7c8;
        local_458 = lStack_7c0;
        uStack_470 = CONCAT31(uStack_7d7,uStack_7d8);
        uStack_47c = CONCAT31(uStack_7e3,(char)((uint)local_7e7 >> 0x18));
        uStack_478 = CONCAT31((int3)uStack_7df,uStack_7e0);
        uStack_474 = CONCAT31(uStack_7db,(char)((uint)uStack_7df >> 0x18));
        uStack_46c = uStack_7d4;
        uStack_468 = CONCAT44(uStack_7cc,local_7d0);
        local_488 = local_7f0;
        iStack_480 = CONCAT31((int3)local_7e7,local_7e8);
        local_6c8 = &local_798;
        local_798 = (undefined **)0x0;
        local_790 = 1;
        uStack_788 = 0;
        uStack_6b8 = 0x60000020;
        local_6c0 = &PTR_DAT_140542088;
        cVar4 = FUN_1403be485();
        lVar8 = uStack_788;
        uVar5 = local_790;
        ppuVar7 = local_798;
        if (cVar4 != '\0') goto LAB_1401235e0;
        FUN_1400827b6(&local_488);
        uVar9 = 1;
        cVar4 = '\x03';
      }
    }
    else {
      iStack_480 = local_828;
      uStack_47c = uStack_824;
      uStack_478 = uStack_820;
      uStack_474 = uStack_81c;
      uStack_470 = (undefined4)local_818;
      uStack_46c = local_818._4_4_;
      uStack_468 = lStack_810;
      lStack_460 = local_808;
      local_458 = lStack_800;
      local_6c8 = &local_798;
      local_798 = (undefined **)0x0;
      local_790 = 1;
      uStack_788 = 0;
      uStack_6b8 = 0x60000020;
      local_6c0 = &PTR_DAT_140542088;
      local_488 = pcVar10;
      cVar4 = FUN_1403be485();
      lVar8 = uStack_788;
      uVar5 = local_790;
      ppuVar7 = local_798;
      if (cVar4 != '\0') {
LAB_1401235e0:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_851,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1400827b6(&local_488);
      uVar9 = 1;
      cVar4 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x13a8) = 1;
    FUN_140085521(param_1 + 0xaa0);
  }
  FUN_1400855b0(param_1 + 0xca0);
  *(undefined1 *)(param_1 + 0x13b0) = 1;
  FUN_1401237a2(param_1 + 0xaa0);
  uStack_4a3 = uStack_84c;
  uStack_4a7 = local_850;
  local_4b0 = uVar9;
  local_4a8 = cVar4;
  local_4a0 = ppuVar7;
  local_498 = uVar5;
  local_490 = lVar8;
  FUN_140469a10(&local_270,param_1,0x168);
  uStack_478 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_474 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_488 = *(char **)(param_1 + 0x168);
  iStack_480 = *(undefined4 *)(param_1 + 0x170);
  uStack_47c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_270,*(undefined8 *)(param_1 + 0x180),&local_4b0,&local_488,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x13b8)),*(undefined4 *)(param_1 + 0x13bc)
               );
  uVar6 = 1;
  uVar5 = 0;
LAB_1401235be:
  *(undefined1 *)(param_1 + 0x13c0) = uVar6;
  return uVar5;
}


