// FUN_14013563b @ 14013563b size=2028

undefined8 FUN_14013563b(longlong param_1)

{
  int iVar1;
  code *pcVar2;
  undefined **ppuVar3;
  char *pcVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 in_stack_fffffffffffff788;
  undefined4 uVar12;
  undefined1 local_861;
  undefined4 local_860;
  undefined3 uStack_85c;
  undefined4 local_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 local_848;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined4 local_828;
  int local_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined8 local_808;
  longlong lStack_800;
  longlong local_7f8;
  longlong lStack_7f0;
  int local_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  longlong local_7d8;
  char *local_7d0;
  char local_7c8;
  undefined4 local_7c7;
  undefined3 uStack_7c3;
  undefined1 uStack_7c0;
  undefined4 uStack_7bf;
  undefined3 uStack_7bb;
  undefined1 uStack_7b8;
  undefined3 uStack_7b7;
  undefined4 uStack_7b4;
  undefined4 local_7b0;
  undefined4 uStack_7ac;
  longlong local_7a8;
  longlong lStack_7a0;
  undefined8 local_798;
  undefined8 local_790;
  undefined8 local_788;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 local_774;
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
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffff788 >> 0x20);
  if (*(char *)(param_1 + 0x13c0) == '\0') {
    FUN_140469a10(param_1 + 0xaa0,param_1 + 0x188,0x918);
  }
  else if (*(char *)(param_1 + 0x13c0) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140135e20;
  }
  if (*(char *)(param_1 + 0x13b0) == '\0') {
    FUN_1400e929f(&local_270,param_1 + 0xaa0);
    local_798._0_7_ = (undefined7)((ulonglong)local_268 >> 8);
    if (local_270 == (char *)0xffffffffffffffff) {
      uStack_85c = (undefined3)((ulonglong)local_268 >> 0x28);
      lVar9 = local_250;
      ppuVar8 = (undefined **)local_260;
      uVar6 = uStack_258;
      cVar5 = (char)local_268;
      local_860 = local_268._1_4_;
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
      local_270 = "set_max_size";
      local_268 = (char *)0xc;
      local_260 = "label";
      uStack_258 = 5;
      lStack_248 = param_1 + 0xca0;
      local_250 = param_1 + 0xaa0;
      FUN_1400b4172(&local_6c8,&local_270);
      lVar9 = local_6b0;
      uVar10 = uStack_6b8;
      ppuVar3 = local_6c0;
      if ((char)local_6c8 == -1) {
        local_240 = 0;
        local_270 = "set_max_size";
        local_268 = (char *)0xc;
        local_260 = "valu";
        uStack_258 = 5;
        lStack_248 = param_1 + 0xca0;
        local_250 = param_1 + 0xaa0;
        FUN_140135e27(&local_6c8);
        uVar6 = uStack_6b8;
        ppuVar8 = local_6c0;
        cVar5 = (char)local_6c8;
        if ((char)local_6c8 == -1) {
          FUN_140469a10(param_1 + 0xcb8,&local_488,0x218);
          *(undefined ***)(param_1 + 0xed0) = ppuVar3;
          *(undefined8 *)(param_1 + 0xed8) = uVar10;
          *(longlong *)(param_1 + 0xee0) = lVar9;
          *(undefined ***)(param_1 + 0xee8) = ppuVar8;
          *(undefined8 *)(param_1 + 0xef0) = uVar6;
          *(longlong *)(param_1 + 0xef8) = local_6b0;
          *(undefined1 *)(param_1 + 0xf00) = 0;
          FUN_140469a10(param_1 + 0xf08,param_1 + 0xcb8,0x250);
          *(undefined1 *)(param_1 + 0x13a8) = 0;
          goto LAB_14013597e;
        }
        uStack_85c = (undefined3)((ulonglong)local_6c8 >> 0x28);
        local_860 = local_6c8._1_4_;
        if (ppuVar3 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar3,uVar10,1,1);
        }
        lVar9 = local_6b0;
      }
      else {
        uStack_85c = (undefined3)((ulonglong)local_6c8 >> 0x28);
        local_860 = local_6c8._1_4_;
        ppuVar8 = local_6c0;
        uVar6 = uStack_6b8;
        cVar5 = (char)local_6c8;
      }
      FUN_1400849c3(&local_488);
    }
    FUN_140085521(param_1 + 0xaa0);
    uVar10 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x13b0) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140135e20;
    }
    if (*(char *)(param_1 + 0x13a8) == '\0') {
LAB_14013597e:
      FUN_140469a10(param_1 + 0x1158,param_1 + 0xf08,0x250);
    }
    else if (*(char *)(param_1 + 0x13a8) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140135e20;
    }
    if ((*(byte *)(param_1 + 0x13a0) & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f3f30;
LAB_140135e20:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_6c8,param_1 + 0x1158,0x218);
    local_6d8 = *(undefined8 *)(param_1 + 0x1380);
    local_6e8 = *(undefined8 *)(param_1 + 0x1370);
    uStack_6e0 = *(undefined8 *)(param_1 + 0x1378);
    iVar1 = *(int *)(param_1 + 5000);
    local_848 = *(undefined4 *)(param_1 + 0x139c);
    local_858 = *(undefined4 *)(param_1 + 0x138c);
    uStack_854 = *(undefined4 *)(param_1 + 0x1390);
    uStack_850 = *(undefined4 *)(param_1 + 0x1394);
    uStack_84c = *(undefined4 *)(param_1 + 0x1398);
    FUN_1400fb331(&local_270,&local_6c8);
    pcVar4 = local_268;
    pcVar11 = local_270;
    if (local_270 == (char *)0xffffffffffffffff) {
      lStack_7f0 = CONCAT44(uStack_234,uStack_238);
      local_818 = (int)local_260;
      uStack_814 = local_260._4_4_;
      uStack_810 = (undefined4)uStack_258;
      uStack_80c = uStack_258._4_4_;
      local_808 = local_250;
      lStack_800 = lStack_248;
      local_7f8 = local_240;
      *(undefined1 *)(param_1 + 0x13a0) = 1;
      pcVar11 = local_268;
      if (local_268 == (char *)0xfffffffffffffffe) {
        uVar7 = 3;
        *(undefined1 *)(param_1 + 0x13a8) = 3;
        *(undefined1 *)(param_1 + 0x13b0) = 3;
        uVar6 = 1;
        goto LAB_140135dc3;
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
      local_488 = pcVar11;
      iStack_480 = (int)pcVar4;
      uStack_47c = (undefined4)((ulonglong)pcVar4 >> 0x20);
      if (iVar1 != 2) {
        local_828 = local_848;
        local_838 = CONCAT44(uStack_854,local_858);
        uStack_830 = CONCAT44(uStack_84c,uStack_850);
      }
      local_750 = local_400;
      local_790 = CONCAT44(local_790._4_4_,0x34);
      local_788 = CONCAT44((undefined4)local_838,iVar1);
      uStack_780 = local_838._4_4_;
      uStack_77c = (undefined4)uStack_830;
      uStack_778 = uStack_830._4_4_;
      local_774 = local_828;
      local_798 = (undefined **)CONCAT71(local_798._1_7_,0x20);
      FUN_1403b46cb(&local_7e8);
      if (local_7e8 == -1) {
        pcVar11 = (char *)0xffffffffffffffff;
      }
      else {
        local_808 = local_7d8;
        local_818 = local_7e8;
        uStack_814 = uStack_7e4;
        uStack_810 = uStack_7e0;
        uStack_80c = uStack_7dc;
        pcVar11 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_488);
      *(undefined1 *)(param_1 + 0x13a0) = 1;
    }
    FUN_14012375c(param_1 + 0x1158);
    if (pcVar11 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_7d0);
      if (local_7d0 == (char *)0xffffffffffffffff) {
        uStack_85c = uStack_7c3;
        local_860 = local_7c7;
        ppuVar8 = (undefined **)CONCAT35(uStack_7bb,CONCAT41(uStack_7bf,uStack_7c0));
        uVar6 = CONCAT44(uStack_7b4,CONCAT31(uStack_7b7,uStack_7b8));
        lVar9 = CONCAT44(uStack_7ac,local_7b0);
        uVar10 = 0;
        cVar5 = local_7c8;
      }
      else {
        lStack_460 = local_7a8;
        local_458 = lStack_7a0;
        uStack_470 = CONCAT31(uStack_7b7,uStack_7b8);
        uStack_47c = CONCAT31(uStack_7c3,(char)((uint)local_7c7 >> 0x18));
        uStack_478 = CONCAT31((int3)uStack_7bf,uStack_7c0);
        uStack_474 = CONCAT31(uStack_7bb,(char)((uint)uStack_7bf >> 0x18));
        uStack_46c = uStack_7b4;
        uStack_468 = CONCAT44(uStack_7ac,local_7b0);
        local_488 = local_7d0;
        iStack_480 = CONCAT31((int3)local_7c7,local_7c8);
        local_6c8 = &local_798;
        local_798 = (undefined **)0x0;
        local_790 = 1;
        local_788 = 0;
        uStack_6b8 = 0x60000020;
        local_6c0 = &PTR_DAT_140542088;
        cVar5 = FUN_1403be485();
        lVar9 = local_788;
        uVar6 = local_790;
        ppuVar8 = local_798;
        if (cVar5 != '\0') goto LAB_140135de5;
        FUN_1400827b6(&local_488);
        uVar10 = 1;
        cVar5 = '\x03';
      }
    }
    else {
      iStack_480 = local_818;
      uStack_47c = uStack_814;
      uStack_478 = uStack_810;
      uStack_474 = uStack_80c;
      uStack_470 = (undefined4)local_808;
      uStack_46c = local_808._4_4_;
      uStack_468 = lStack_800;
      lStack_460 = local_7f8;
      local_458 = lStack_7f0;
      local_6c8 = &local_798;
      local_798 = (undefined **)0x0;
      local_790 = 1;
      local_788 = 0;
      uStack_6b8 = 0x60000020;
      local_6c0 = &PTR_DAT_140542088;
      local_488 = pcVar11;
      cVar5 = FUN_1403be485();
      lVar9 = local_788;
      uVar6 = local_790;
      ppuVar8 = local_798;
      if (cVar5 != '\0') {
LAB_140135de5:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_861,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_1400827b6(&local_488);
      uVar10 = 1;
      cVar5 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x13a8) = 1;
    FUN_140085521(param_1 + 0xaa0);
  }
  FUN_1400855b0(param_1 + 0xca0);
  *(undefined1 *)(param_1 + 0x13b0) = 1;
  FUN_1401237a2(param_1 + 0xaa0);
  uStack_4a3 = uStack_85c;
  uStack_4a7 = local_860;
  local_4b0 = uVar10;
  local_4a8 = cVar5;
  local_4a0 = ppuVar8;
  local_498 = uVar6;
  local_490 = lVar9;
  FUN_140469a10(&local_270,param_1,0x168);
  uStack_478 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_474 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_488 = *(char **)(param_1 + 0x168);
  iStack_480 = *(undefined4 *)(param_1 + 0x170);
  uStack_47c = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_270,*(undefined8 *)(param_1 + 0x180),&local_4b0,&local_488,
                CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x13b8)),*(undefined4 *)(param_1 + 0x13bc)
               );
  uVar7 = 1;
  uVar6 = 0;
LAB_140135dc3:
  *(undefined1 *)(param_1 + 0x13c0) = uVar7;
  return uVar6;
}


