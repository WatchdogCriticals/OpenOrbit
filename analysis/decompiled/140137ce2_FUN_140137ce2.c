// FUN_140137ce2 @ 140137ce2 size=1911

undefined8 FUN_140137ce2(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined **ppuVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 in_stack_fffffffffffff838;
  undefined4 uVar9;
  undefined1 local_7a9;
  undefined4 local_7a8;
  undefined3 uStack_7a4;
  undefined8 local_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  longlong local_788;
  longlong lStack_780;
  longlong local_778;
  longlong lStack_770;
  undefined4 local_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined8 local_758;
  longlong lStack_750;
  longlong local_748;
  longlong lStack_740;
  undefined4 local_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined8 local_728;
  undefined **local_720;
  char local_718;
  undefined4 local_717;
  undefined3 uStack_713;
  undefined1 uStack_710;
  undefined4 uStack_70f;
  undefined3 uStack_70b;
  undefined1 uStack_708;
  undefined3 uStack_707;
  undefined4 uStack_704;
  undefined4 local_700;
  undefined4 uStack_6fc;
  longlong local_6f8;
  longlong lStack_6f0;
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
  undefined **local_488;
  undefined4 uStack_480;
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
  undefined1 local_448 [472];
  undefined **local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  longlong local_250;
  longlong lStack_248;
  longlong local_240;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 local_230 [496];
  
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffff838 >> 0x20);
  if (*(char *)(param_1 + 0x13c0) == '\0') {
    FUN_140469a10(param_1 + 0xaa0,param_1 + 0x188,0x918);
  }
  else if (*(char *)(param_1 + 0x13c0) != '\x03') {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140138452;
  }
  if (*(char *)(param_1 + 0x13b0) == '\0') {
    FUN_1400e929f(&local_270,param_1 + 0xaa0);
    local_7a0._0_7_ = (undefined7)((ulonglong)local_268 >> 8);
    if (local_270 == (undefined **)0xffffffffffffffff) {
      uStack_7a4 = (undefined3)((ulonglong)local_268 >> 0x28);
      lVar7 = local_250;
      ppuVar6 = (undefined **)local_260;
      uVar4 = uStack_258;
      cVar3 = (char)local_268;
      local_7a8 = local_268._1_4_;
    }
    else {
      FUN_140469a10(&lStack_460,&lStack_248,0x1f0);
      uStack_47c = local_7a0._3_4_;
      uStack_478 = SUB84(local_260,0);
      uStack_474 = (undefined4)((ulonglong)local_260 >> 0x20);
      uStack_470 = (undefined4)uStack_258;
      uStack_46c = (undefined4)((ulonglong)uStack_258 >> 0x20);
      uStack_468 = local_250;
      local_488 = local_270;
      uStack_480 = CONCAT31((int3)local_7a0,(char)local_268);
      local_240 = 0;
      local_270 = (undefined **)0x1404f34cd;
      local_268 = (undefined **)0x8;
      local_260 = "label";
      uStack_258 = 5;
      lStack_248 = param_1 + 0xca0;
      local_250 = param_1 + 0xaa0;
      FUN_1400b4172(&local_6c8,&local_270);
      lVar7 = local_6b0;
      uVar8 = uStack_6b8;
      ppuVar2 = local_6c0;
      if ((char)local_6c8 == -1) {
        local_240 = 0;
        local_270 = (undefined **)0x1404f34cd;
        local_268 = (undefined **)0x8;
        local_260 = "valu";
        uStack_258 = 5;
        lStack_248 = param_1 + 0xca0;
        local_250 = param_1 + 0xaa0;
        FUN_140138459(&local_6c8);
        uVar4 = uStack_6b8;
        ppuVar6 = local_6c0;
        cVar3 = (char)local_6c8;
        if ((char)local_6c8 == -1) {
          FUN_140469a10(param_1 + 0xcb8,&local_488,0x218);
          *(undefined ***)(param_1 + 0xed0) = ppuVar2;
          *(undefined8 *)(param_1 + 0xed8) = uVar8;
          *(longlong *)(param_1 + 0xee0) = lVar7;
          *(undefined ***)(param_1 + 0xee8) = ppuVar6;
          *(undefined8 *)(param_1 + 0xef0) = uVar4;
          *(longlong *)(param_1 + 0xef8) = local_6b0;
          *(undefined1 *)(param_1 + 0xf00) = 0;
          FUN_140469a10(param_1 + 0xf08,param_1 + 0xcb8,0x250);
          *(undefined1 *)(param_1 + 0x13a8) = 0;
          goto LAB_140138013;
        }
        uStack_7a4 = (undefined3)((ulonglong)local_6c8 >> 0x28);
        local_7a8 = local_6c8._1_4_;
        if (ppuVar2 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar2,uVar8,1,1);
        }
        lVar7 = local_6b0;
      }
      else {
        uStack_7a4 = (undefined3)((ulonglong)local_6c8 >> 0x28);
        local_7a8 = local_6c8._1_4_;
        ppuVar6 = local_6c0;
        uVar4 = uStack_6b8;
        cVar3 = (char)local_6c8;
      }
      FUN_1400849c3(&local_488);
    }
    FUN_140085521(param_1 + 0xaa0);
    uVar8 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x13b0) != '\x03') {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140138452;
    }
    if (*(char *)(param_1 + 0x13a8) == '\0') {
LAB_140138013:
      FUN_140469a10(param_1 + 0x1158,param_1 + 0xf08,0x250);
    }
    else if (*(char *)(param_1 + 0x13a8) != '\x03') {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140138452;
    }
    if ((*(byte *)(param_1 + 0x13a0) & 1) != 0) {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f4140;
LAB_140138452:
      FUN_14046c400(ppuVar6);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_6c8,param_1 + 0x1158,0x218);
    local_6d8 = *(undefined8 *)(param_1 + 0x1380);
    local_6e8 = *(undefined8 *)(param_1 + 0x1370);
    uStack_6e0 = *(undefined8 *)(param_1 + 0x1378);
    local_728 = *(undefined8 *)(param_1 + 0x1398);
    local_738 = *(undefined4 *)(param_1 + 5000);
    uStack_734 = *(undefined4 *)(param_1 + 0x138c);
    uStack_730 = *(undefined4 *)(param_1 + 0x1390);
    uStack_72c = *(undefined4 *)(param_1 + 0x1394);
    FUN_1400fb331(&local_270,&local_6c8);
    ppuVar2 = local_268;
    ppuVar6 = local_270;
    if (local_270 == (undefined **)0xffffffffffffffff) {
      lStack_740 = CONCAT44(uStack_234,uStack_238);
      local_768 = (undefined4)local_260;
      uStack_764 = local_260._4_4_;
      uStack_760 = (undefined4)uStack_258;
      uStack_75c = uStack_258._4_4_;
      local_758 = local_250;
      lStack_750 = lStack_248;
      local_748 = local_240;
      *(undefined1 *)(param_1 + 0x13a0) = 1;
      ppuVar6 = local_268;
      if (local_268 == (undefined **)0xfffffffffffffffe) {
        uVar5 = 3;
        *(undefined1 *)(param_1 + 0x13a8) = 3;
        *(undefined1 *)(param_1 + 0x13b0) = 3;
        uVar4 = 1;
        goto LAB_1401383f5;
      }
    }
    else {
      FUN_140469a10(local_448,local_230,0x1d8);
      uStack_478 = (undefined4)local_260;
      uStack_474 = local_260._4_4_;
      uStack_470 = (undefined4)uStack_258;
      uStack_46c = uStack_258._4_4_;
      uStack_468 = local_250;
      lStack_460 = lStack_248;
      local_458 = local_240;
      uStack_450 = uStack_238;
      uStack_44c = uStack_234;
      local_488 = ppuVar6;
      uStack_480 = SUB84(ppuVar2,0);
      uStack_47c = (undefined4)((ulonglong)ppuVar2 >> 0x20);
      FUN_140138593(&local_7a0,&local_488,&local_738);
      ppuVar6 = local_7a0;
      if (local_7a0 != (undefined **)0xffffffffffffffff) {
        local_748 = local_778;
        lStack_740 = lStack_770;
        local_758 = local_788;
        lStack_750 = lStack_780;
        local_768 = (undefined4)local_798;
        uStack_764 = local_798._4_4_;
        uStack_760 = (undefined4)uStack_790;
        uStack_75c = uStack_790._4_4_;
      }
      FUN_1400849c3(&local_488);
      *(undefined1 *)(param_1 + 0x13a0) = 1;
    }
    FUN_14012375c(param_1 + 0x1158);
    if (ppuVar6 == (undefined **)0xffffffffffffffff) {
      FUN_14009f61f(&local_720);
      if (local_720 == (undefined **)0xffffffffffffffff) {
        uStack_7a4 = uStack_713;
        local_7a8 = local_717;
        ppuVar6 = (undefined **)CONCAT35(uStack_70b,CONCAT41(uStack_70f,uStack_710));
        uVar4 = CONCAT44(uStack_704,CONCAT31(uStack_707,uStack_708));
        lVar7 = CONCAT44(uStack_6fc,local_700);
        uVar8 = 0;
        cVar3 = local_718;
      }
      else {
        lStack_460 = local_6f8;
        local_458 = lStack_6f0;
        uStack_470 = CONCAT31(uStack_707,uStack_708);
        uStack_47c = CONCAT31(uStack_713,(char)((uint)local_717 >> 0x18));
        uStack_478 = CONCAT31((int3)uStack_70f,uStack_710);
        uStack_474 = CONCAT31(uStack_70b,(char)((uint)uStack_70f >> 0x18));
        uStack_46c = uStack_704;
        uStack_468 = CONCAT44(uStack_6fc,local_700);
        local_488 = local_720;
        uStack_480 = CONCAT31((int3)local_717,local_718);
        local_6c8 = &local_7a0;
        local_7a0 = (undefined **)0x0;
        local_798 = 1;
        uStack_790 = 0;
        uStack_6b8 = 0x60000020;
        local_6c0 = &PTR_DAT_140542088;
        cVar3 = FUN_1403be485();
        lVar7 = uStack_790;
        uVar4 = local_798;
        ppuVar6 = local_7a0;
        if (cVar3 != '\0') goto LAB_140138417;
        FUN_1400827b6(&local_488);
        uVar8 = 1;
        cVar3 = '\x03';
      }
    }
    else {
      uStack_480 = local_768;
      uStack_47c = uStack_764;
      uStack_478 = uStack_760;
      uStack_474 = uStack_75c;
      uStack_470 = (undefined4)local_758;
      uStack_46c = local_758._4_4_;
      uStack_468 = lStack_750;
      lStack_460 = local_748;
      local_458 = lStack_740;
      local_6c8 = &local_7a0;
      local_7a0 = (undefined **)0x0;
      local_798 = 1;
      uStack_790 = 0;
      uStack_6b8 = 0x60000020;
      local_6c0 = &PTR_DAT_140542088;
      local_488 = ppuVar6;
      cVar3 = FUN_1403be485();
      lVar7 = uStack_790;
      uVar4 = local_798;
      ppuVar6 = local_7a0;
      if (cVar3 != '\0') {
LAB_140138417:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_7a9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1400827b6(&local_488);
      uVar8 = 1;
      cVar3 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x13a8) = 1;
    FUN_140085521(param_1 + 0xaa0);
  }
  FUN_1400855b0(param_1 + 0xca0);
  *(undefined1 *)(param_1 + 0x13b0) = 1;
  FUN_1401237a2(param_1 + 0xaa0);
  uStack_4a3 = uStack_7a4;
  uStack_4a7 = local_7a8;
  local_4b0 = uVar8;
  local_4a8 = cVar3;
  local_4a0 = ppuVar6;
  local_498 = uVar4;
  local_490 = lVar7;
  FUN_140469a10(&local_270,param_1,0x168);
  uStack_478 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_474 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_488 = *(undefined ***)(param_1 + 0x168);
  uStack_480 = *(undefined4 *)(param_1 + 0x170);
  uStack_47c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_270,*(undefined8 *)(param_1 + 0x180),&local_4b0,&local_488,
                CONCAT44(uVar9,*(undefined4 *)(param_1 + 0x13b8)),*(undefined4 *)(param_1 + 0x13bc))
  ;
  uVar5 = 1;
  uVar4 = 0;
LAB_1401383f5:
  *(undefined1 *)(param_1 + 0x13c0) = uVar5;
  return uVar4;
}


