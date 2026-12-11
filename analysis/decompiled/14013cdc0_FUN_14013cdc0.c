// FUN_14013cdc0 @ 14013cdc0 size=1987

undefined8 FUN_14013cdc0(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  longlong lVar3;
  char *pcVar4;
  char cVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 in_stack_fffffffffffff5a8;
  undefined4 uVar12;
  undefined1 local_a41;
  int local_a40;
  undefined3 uStack_a3c;
  int local_a38;
  undefined4 uStack_a34;
  undefined4 uStack_a30;
  undefined4 uStack_a2c;
  longlong local_a28;
  longlong lStack_a20;
  longlong local_a18;
  undefined8 uStack_a10;
  int local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  longlong local_9f8;
  char *local_9f0;
  char local_9e8;
  undefined4 local_9e7;
  undefined3 uStack_9e3;
  undefined **local_9e0;
  longlong local_9d8;
  longlong local_9d0;
  undefined4 local_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined **local_9b8;
  longlong local_9b0;
  longlong local_9a8;
  longlong local_9a0;
  longlong local_998;
  undefined4 local_970;
  undefined4 local_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined8 local_8f8;
  undefined8 local_8e8;
  undefined **local_8e0;
  longlong lStack_8d8;
  longlong local_8d0;
  undefined8 local_6d0;
  char local_6c8;
  int iStack_6c7;
  undefined3 uStack_6c3;
  undefined **local_6c0;
  longlong local_6b8;
  longlong local_6b0;
  char *local_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  longlong lStack_690;
  longlong lStack_688;
  undefined8 uStack_680;
  undefined8 local_678;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined1 local_668 [72];
  undefined4 local_620;
  char *local_488;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined8 local_478;
  undefined8 uStack_470;
  longlong local_468;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 local_448 [472];
  char *local_270;
  char local_268;
  undefined4 local_267;
  undefined3 uStack_263;
  undefined **local_260;
  longlong local_258;
  longlong local_250;
  undefined1 local_248 [520];
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffff5a8 >> 0x20);
  if (*(char *)(param_1 + 0x1390) == '\0') {
    FUN_140469a10(param_1 + 0xa88,param_1 + 0x188,0x900);
  }
  else if (*(char *)(param_1 + 0x1390) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14013d572;
  }
  if (*(char *)(param_1 + 0x1380) == '\0') {
    FUN_1400e929f(&local_270,param_1 + 0xa88);
    if (local_270 == (char *)0xffffffffffffffff) {
      uStack_a3c = uStack_263;
      local_a40 = local_267;
      ppuVar7 = local_260;
      lVar9 = local_258;
      local_8d0 = local_250;
LAB_14013cf85:
      lVar11 = local_8d0;
      cVar5 = local_268;
    }
    else {
      FUN_140469a10(&uStack_460,local_248,0x1f0);
      uStack_47c = CONCAT31(uStack_263,local_267._3_1_);
      local_488 = local_270;
      local_480 = CONCAT31((int3)local_267,local_268);
      local_478 = local_260;
      uStack_470 = local_258;
      local_468 = local_250;
      local_678 = 0;
      local_6a8 = "s";
      uStack_6a0 = (char *)0x9;
      uStack_698 = "label";
      lStack_690 = 5;
      uStack_680 = param_1 + 0xc88;
      lStack_688 = param_1 + 0xa88;
      FUN_1400b4172(&local_8e8);
      lVar3 = local_8d0;
      lVar11 = lStack_8d8;
      ppuVar2 = local_8e0;
      cVar5 = (char)local_8e8;
      if ((char)local_8e8 != -1) {
        uStack_a3c = (undefined3)((ulonglong)local_8e8 >> 0x28);
        local_a40 = local_8e8._1_4_;
        FUN_1400849c3(&local_488);
        ppuVar7 = ppuVar2;
        lVar9 = lVar11;
        local_268 = cVar5;
        goto LAB_14013cf85;
      }
      local_678 = 0;
      local_6a8 = "s";
      uStack_6a0 = (char *)0x9;
      uStack_698 = "valu";
      lStack_690 = 5;
      uStack_680 = param_1 + 0xc88;
      lStack_688 = param_1 + 0xa88;
      FUN_14013d583(&local_8e8);
      lVar9 = lStack_8d8;
      ppuVar7 = local_8e0;
      cVar5 = (char)local_8e8;
      if ((char)local_8e8 == -1) {
        FUN_140469a10(param_1 + 0xca0,&local_488,0x218);
        *(undefined ***)(param_1 + 0xeb8) = ppuVar2;
        *(longlong *)(param_1 + 0xec0) = lVar11;
        *(longlong *)(param_1 + 0xec8) = lVar3;
        *(undefined ***)(param_1 + 0xed0) = ppuVar7;
        *(longlong *)(param_1 + 0xed8) = lVar9;
        *(undefined1 *)(param_1 + 0xee0) = 0;
        FUN_140469a10(param_1 + 0xee8,param_1 + 0xca0,0x248);
        *(undefined1 *)(param_1 + 0x1378) = 0;
        goto LAB_14013d0d0;
      }
      uStack_a3c = (undefined3)((ulonglong)local_8e8 >> 0x28);
      local_a40 = local_8e8._1_4_;
      if (ppuVar2 != (undefined **)0xffffffffffffffff) {
        FUN_1400011d8(ppuVar2,lVar11,1,1);
      }
      FUN_1400849c3(&local_488);
      lVar11 = local_8d0;
    }
    FUN_140085521(param_1 + 0xa88);
    uVar10 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1380) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14013d572;
    }
    if (*(char *)(param_1 + 0x1378) == '\0') {
LAB_14013d0d0:
      FUN_140469a10(param_1 + 0x1130,param_1 + 0xee8,0x248);
    }
    else if (*(char *)(param_1 + 0x1378) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14013d572;
    }
    if ((*(byte *)(param_1 + 0x1370) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f4188;
LAB_14013d572:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_8e8,param_1 + 0x1130,0x218);
    local_8f8 = *(undefined8 *)(param_1 + 0x1358);
    local_908 = *(undefined4 *)(param_1 + 0x1348);
    uStack_904 = *(undefined4 *)(param_1 + 0x134c);
    uStack_900 = *(undefined4 *)(param_1 + 0x1350);
    uStack_8fc = *(undefined4 *)(param_1 + 0x1354);
    uVar10 = *(undefined8 *)(param_1 + 0x1360);
    lVar9 = *(longlong *)(param_1 + 0x1368);
    FUN_1400fb331(&local_488,&local_8e8);
    pcVar4 = local_488;
    pcVar8 = (char *)CONCAT44(uStack_47c,local_480);
    if (local_488 == (char *)0xffffffffffffffff) {
      lStack_a20 = CONCAT44(uStack_45c,uStack_460);
      local_a18 = CONCAT44(uStack_454,local_458);
      uStack_a10 = CONCAT44(uStack_44c,uStack_450);
      local_a38 = (int)local_478;
      uStack_a34 = local_478._4_4_;
      uStack_a30 = (undefined4)uStack_470;
      uStack_a2c = uStack_470._4_4_;
      local_a28 = local_468;
      *(undefined1 *)(param_1 + 0x1370) = 1;
      if (pcVar8 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0x1378) = 3;
        *(undefined1 *)(param_1 + 0x1380) = 3;
        uVar10 = 1;
        goto LAB_14013d500;
      }
    }
    else {
      FUN_140469a10(local_668,local_448,0x1d8);
      uStack_698 = (char *)local_478;
      lStack_690 = uStack_470;
      lStack_688 = local_468;
      uStack_680 = CONCAT44(uStack_45c,uStack_460);
      local_678 = CONCAT44(uStack_454,local_458);
      uStack_670 = uStack_450;
      uStack_66c = uStack_44c;
      local_6a8 = pcVar4;
      uStack_6a0 = pcVar8;
      if (lVar9 < 0) {
        uVar10 = 0;
LAB_14013d1b0:
        FUN_14046a627(uVar10,lVar9);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (lVar9 == 0) {
        local_9a0 = 1;
        local_9a8 = 0;
      }
      else {
        local_9a0 = FUN_140361f10(0,lVar9);
        if (local_9a0 == 0) {
          uVar10 = 1;
          goto LAB_14013d1b0;
        }
        FUN_140469a10(local_9a0,uVar10,lVar9);
        local_9a8 = lVar9;
      }
      local_970 = local_620;
      local_9b0 = CONCAT44(local_9b0._4_4_,0x23);
      local_9b8 = (undefined **)CONCAT71(local_9b8._1_7_,0x20);
      local_998 = lVar9;
      FUN_1403b46cb(&local_a08);
      if (local_a08 == -1) {
        pcVar8 = (char *)0xffffffffffffffff;
      }
      else {
        local_a28 = local_9f8;
        local_a38 = local_a08;
        uStack_a34 = uStack_a04;
        uStack_a30 = uStack_a00;
        uStack_a2c = uStack_9fc;
        pcVar8 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_6a8);
      *(undefined1 *)(param_1 + 0x1370) = 1;
    }
    FUN_140145d46(param_1 + 0x1130);
    if (pcVar8 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_9f0);
      if (local_9f0 == (char *)0xffffffffffffffff) {
        uStack_a3c = uStack_9e3;
        local_a40 = local_9e7;
        uVar10 = 0;
        ppuVar7 = local_9e0;
        lVar9 = local_9d8;
        lVar11 = local_9d0;
        cVar5 = local_9e8;
      }
      else {
        uStack_680 = CONCAT44(uStack_9c4,local_9c8);
        local_678 = CONCAT44(uStack_9bc,uStack_9c0);
        uStack_6a0 = (char *)CONCAT44(CONCAT31(uStack_9e3,local_9e7._3_1_),local_9e7 << 8);
        uStack_698 = (char *)local_9e0;
        lStack_690 = local_9d8;
        lStack_688 = local_9d0;
        local_6a8 = local_9f0;
        uStack_6a0 = (char *)CONCAT71(uStack_6a0._1_7_,local_9e8);
        local_8e8 = &local_9b8;
        local_9b8 = (undefined **)0x0;
        local_9b0 = 1;
        local_9a8 = 0;
        lStack_8d8 = 0x60000020;
        local_8e0 = &PTR_DAT_140542088;
        cVar5 = FUN_1403be485();
        lVar11 = local_9a8;
        lVar9 = local_9b0;
        ppuVar7 = local_9b8;
        if (cVar5 != '\0') goto LAB_14013d537;
        FUN_1400827b6(&local_6a8);
        cVar5 = '\x03';
        uVar10 = 1;
      }
    }
    else {
      uStack_6a0 = (char *)CONCAT44(uStack_a34,local_a38);
      uStack_698 = (char *)CONCAT44(uStack_a2c,uStack_a30);
      lStack_690 = local_a28;
      lStack_688 = lStack_a20;
      uStack_680 = local_a18;
      local_678 = uStack_a10;
      local_8e8 = &local_9b8;
      local_9b8 = (undefined **)0x0;
      local_9b0 = 1;
      local_9a8 = 0;
      lStack_8d8 = 0x60000020;
      local_8e0 = &PTR_DAT_140542088;
      local_6a8 = pcVar8;
      cVar5 = FUN_1403be485();
      lVar11 = local_9a8;
      lVar9 = local_9b0;
      ppuVar7 = local_9b8;
      if (cVar5 != '\0') {
LAB_14013d537:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_a41,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1400827b6(&local_6a8);
      uVar10 = 1;
      cVar5 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1378) = 1;
    FUN_140085521(param_1 + 0xa88);
  }
  FUN_1400855b0(param_1 + 0xc88);
  *(undefined1 *)(param_1 + 0x1380) = 1;
  FUN_140129ecc(param_1 + 0xa88);
  uStack_6c3 = uStack_a3c;
  iStack_6c7 = local_a40;
  local_6d0 = uVar10;
  local_6c8 = cVar5;
  local_6c0 = ppuVar7;
  local_6b8 = lVar9;
  local_6b0 = lVar11;
  FUN_140469a10(&local_488,param_1,0x168);
  uStack_698 = *(char **)(param_1 + 0x178);
  local_6a8 = *(char **)(param_1 + 0x168);
  uStack_6a0 = *(char **)(param_1 + 0x170);
  FUN_14009f6b9(&local_488,*(undefined8 *)(param_1 + 0x180),&local_6d0,&local_6a8,
                CONCAT44(uVar12,*(undefined4 *)(param_1 + 5000)),*(undefined4 *)(param_1 + 0x138c));
  uVar6 = 1;
  uVar10 = 0;
LAB_14013d500:
  *(undefined1 *)(param_1 + 0x1390) = uVar6;
  return uVar10;
}


