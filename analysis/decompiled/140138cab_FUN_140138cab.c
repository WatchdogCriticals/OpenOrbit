// FUN_140138cab @ 140138cab size=2017

undefined8 FUN_140138cab(longlong param_1)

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
  undefined8 in_stack_fffffffffffff7c8;
  undefined4 uVar11;
  undefined1 local_81a;
  undefined1 local_819;
  undefined4 local_818;
  undefined2 local_814;
  undefined **local_810;
  int local_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined8 local_7f8;
  longlong lStack_7f0;
  longlong local_7e8;
  longlong lStack_7e0;
  int local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  longlong local_7c8;
  char *local_7c0;
  char local_7b8;
  undefined1 local_7b7;
  undefined4 local_7b6;
  undefined2 uStack_7b2;
  undefined2 uStack_7b0;
  undefined4 uStack_7ae;
  undefined2 uStack_7aa;
  undefined2 uStack_7a8;
  undefined2 uStack_7a6;
  undefined4 uStack_7a4;
  undefined4 local_7a0;
  undefined4 uStack_79c;
  longlong local_798;
  longlong lStack_790;
  undefined8 local_788;
  undefined8 local_780;
  longlong local_778;
  undefined4 local_740;
  undefined4 local_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined8 local_6c8;
  undefined8 local_6b8;
  undefined **local_6b0;
  undefined8 local_6a8;
  longlong local_6a0;
  undefined8 local_4a0;
  char local_498;
  undefined1 local_497;
  undefined4 local_496;
  undefined2 local_492;
  undefined **local_490;
  undefined8 local_488;
  longlong local_480;
  char *local_478;
  char cStack_470;
  undefined1 uStack_46f;
  undefined2 uStack_46e;
  undefined2 uStack_46c;
  undefined2 uStack_46a;
  undefined2 uStack_468;
  undefined2 uStack_466;
  undefined2 uStack_464;
  undefined2 uStack_462;
  undefined2 uStack_460;
  undefined2 uStack_45e;
  undefined4 uStack_45c;
  undefined8 uStack_458;
  longlong lStack_450;
  longlong local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 local_438 [72];
  undefined4 local_3f0;
  char *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  longlong local_238;
  longlong lStack_230;
  longlong local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [472];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff7c8 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140139485;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    local_788._0_6_ = (undefined6)((ulonglong)local_250 >> 0x10);
    if (local_258 == (char *)0xffffffffffffffff) {
      local_810 = (undefined **)local_248;
      local_81a = local_250._1_1_;
      local_818 = local_250._2_4_;
      local_814 = local_250._6_2_;
      lVar8 = local_238;
      uVar5 = uStack_240;
      cVar4 = (char)local_250;
    }
    else {
      local_810 = (undefined **)CONCAT71(local_810._1_7_,(char)local_250);
      FUN_140469a10(&lStack_450,&lStack_230,0x1f0);
      uStack_46e = SUB82(local_788,0);
      uStack_46c = (undefined2)((ulonglong)local_788 >> 0x10);
      uStack_46a = local_788._4_2_;
      uStack_468 = SUB82(local_248,0);
      uStack_466 = (undefined2)((ulonglong)local_248 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_248 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_248 >> 0x30);
      uStack_460 = (undefined2)uStack_240;
      uStack_45e = (undefined2)((ulonglong)uStack_240 >> 0x10);
      uStack_45c = (undefined4)((ulonglong)uStack_240 >> 0x20);
      uStack_458 = local_238;
      local_478 = local_258;
      cStack_470 = (char)local_810;
      uStack_46f = local_250._1_1_;
      local_228 = 0;
      local_258 = "set_content_protected";
      local_250 = (char *)0x15;
      local_248 = "label";
      uStack_240 = 5;
      local_238 = param_1 + 0xa58;
      lStack_230 = param_1 + 0xc58;
      FUN_1400b4172(&local_6b8,&local_258);
      lVar8 = local_6a0;
      uVar9 = local_6a8;
      ppuVar7 = local_6b0;
      if ((char)local_6b8 == -1) {
        local_228 = 0;
        local_258 = "set_content_protected";
        local_250 = (char *)0x15;
        local_248 = "valu";
        uStack_240 = 5;
        local_238 = param_1 + 0xa58;
        lStack_230 = param_1 + 0xc58;
        FUN_1400e7956(&local_6b8);
        uVar5 = local_6a8;
        cVar4 = (char)local_6b8;
        uVar6 = local_6b8._1_1_;
        if ((char)local_6b8 == -1) {
          FUN_140469a10(param_1 + 0xc70,&local_478,0x218);
          *(undefined ***)(param_1 + 0xe88) = ppuVar7;
          *(undefined8 *)(param_1 + 0xe90) = uVar9;
          *(longlong *)(param_1 + 0xe98) = lVar8;
          *(undefined1 *)(param_1 + 0xea0) = uVar6;
          *(undefined1 *)(param_1 + 0xea1) = 0;
          FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
          *(undefined1 *)(param_1 + 0x1318) = 0;
          goto LAB_14013901a;
        }
        local_81a = local_6b8._1_1_;
        local_814 = local_6b8._6_2_;
        local_818 = local_6b8._2_4_;
        local_810 = local_6b0;
        if (ppuVar7 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar7,uVar9,1,1);
        }
        lVar8 = local_6a0;
      }
      else {
        local_81a = local_6b8._1_1_;
        local_818 = local_6b8._2_4_;
        local_814 = local_6b8._6_2_;
        local_810 = local_6b0;
        uVar5 = local_6a8;
        cVar4 = (char)local_6b8;
      }
      FUN_1400849c3(&local_478);
    }
    FUN_140085521(param_1 + 0xa58);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140139485;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_14013901a:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140139485;
    }
    if ((*(byte *)(param_1 + 0x1311) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f4080;
LAB_140139485:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_6b8,param_1 + 0x10e0,0x218);
    local_6c8 = *(undefined8 *)(param_1 + 0x1308);
    local_6d8 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_6d4 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_6d0 = *(undefined4 *)(param_1 + 0x1300);
    uStack_6cc = *(undefined4 *)(param_1 + 0x1304);
    uVar6 = *(undefined1 *)(param_1 + 0x1310);
    FUN_1400fb331(&local_258,&local_6b8);
    pcVar3 = local_250;
    pcVar10 = local_258;
    if (local_258 == (char *)0xffffffffffffffff) {
      lStack_7e0 = CONCAT44(uStack_21c,uStack_220);
      local_808 = (int)local_248;
      uStack_804 = local_248._4_4_;
      uStack_800 = (undefined4)uStack_240;
      uStack_7fc = uStack_240._4_4_;
      local_7f8 = local_238;
      lStack_7f0 = lStack_230;
      local_7e8 = local_228;
      *(undefined1 *)(param_1 + 0x1311) = 1;
      pcVar10 = local_250;
      if (local_250 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar5 = 1;
        goto LAB_140139430;
      }
    }
    else {
      FUN_140469a10(local_438,local_218,0x1d8);
      uStack_468 = SUB82(local_248,0);
      uStack_466 = (undefined2)((ulonglong)local_248 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_248 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_248 >> 0x30);
      uStack_460 = (undefined2)uStack_240;
      uStack_45e = (undefined2)((ulonglong)uStack_240 >> 0x10);
      uStack_45c = uStack_240._4_4_;
      uStack_458 = local_238;
      lStack_450 = lStack_230;
      local_448 = local_228;
      uStack_440 = uStack_220;
      uStack_43c = uStack_21c;
      local_478 = pcVar10;
      cStack_470 = (char)pcVar3;
      uStack_46f = (undefined1)((ulonglong)pcVar3 >> 8);
      uStack_46e = (undefined2)((ulonglong)pcVar3 >> 0x10);
      uStack_46c = (undefined2)((ulonglong)pcVar3 >> 0x20);
      uStack_46a = (undefined2)((ulonglong)pcVar3 >> 0x30);
      local_740 = local_3f0;
      local_780._0_5_ = CONCAT14(uVar6,0x31);
      local_788 = (undefined **)CONCAT71(local_788._1_7_,0x20);
      FUN_1403b46cb(&local_7d8,&local_478);
      if (local_7d8 == -1) {
        pcVar10 = (char *)0xffffffffffffffff;
      }
      else {
        local_7f8 = local_7c8;
        local_808 = local_7d8;
        uStack_804 = uStack_7d4;
        uStack_800 = uStack_7d0;
        uStack_7fc = uStack_7cc;
        pcVar10 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_478);
      *(undefined1 *)(param_1 + 0x1311) = 1;
    }
    FUN_14014afc3(param_1 + 0x10e0);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_7c0);
      if (local_7c0 == (char *)0xffffffffffffffff) {
        local_81a = local_7b7;
        local_814 = uStack_7b2;
        local_818 = local_7b6;
        local_810 = (undefined **)CONCAT26(uStack_7aa,CONCAT42(uStack_7ae,uStack_7b0));
        uVar5 = CONCAT44(uStack_7a4,CONCAT22(uStack_7a6,uStack_7a8));
        lVar8 = CONCAT44(uStack_79c,local_7a0);
        uVar9 = 0;
        cVar4 = local_7b8;
      }
      else {
        lStack_450 = local_798;
        local_448 = lStack_790;
        uStack_46f = local_7b7;
        uStack_46e = (undefined2)local_7b6;
        uStack_46c = (undefined2)((uint)local_7b6 >> 0x10);
        uStack_46a = uStack_7b2;
        uStack_468 = uStack_7b0;
        uStack_466 = (undefined2)uStack_7ae;
        uStack_464 = (undefined2)((uint)uStack_7ae >> 0x10);
        uStack_462 = uStack_7aa;
        uStack_460 = uStack_7a8;
        uStack_45e = uStack_7a6;
        uStack_45c = uStack_7a4;
        uStack_458 = CONCAT44(uStack_79c,local_7a0);
        local_478 = local_7c0;
        cStack_470 = local_7b8;
        local_6b8 = &local_788;
        local_788 = (undefined **)0x0;
        local_780 = 1;
        local_778 = 0;
        local_6a8 = 0x60000020;
        local_6b0 = &PTR_DAT_140542088;
        cVar4 = FUN_1403be485();
        lVar8 = local_778;
        uVar5 = local_780;
        if (cVar4 != '\0') goto LAB_14013944a;
        local_810 = local_788;
        FUN_1400827b6(&local_478);
        uVar9 = 1;
        cVar4 = '\x03';
      }
    }
    else {
      cStack_470 = (char)local_808;
      uStack_46f = (undefined1)((uint)local_808 >> 8);
      uStack_46e = (undefined2)((uint)local_808 >> 0x10);
      uStack_46c = (undefined2)uStack_804;
      uStack_46a = (undefined2)((uint)uStack_804 >> 0x10);
      uStack_468 = (undefined2)uStack_800;
      uStack_466 = (undefined2)((uint)uStack_800 >> 0x10);
      uStack_464 = (undefined2)uStack_7fc;
      uStack_462 = (undefined2)((uint)uStack_7fc >> 0x10);
      uStack_460 = (undefined2)local_7f8;
      uStack_45e = (undefined2)((ulonglong)local_7f8 >> 0x10);
      uStack_45c = local_7f8._4_4_;
      uStack_458 = lStack_7f0;
      lStack_450 = local_7e8;
      local_448 = lStack_7e0;
      local_6b8 = &local_788;
      local_788 = (undefined **)0x0;
      local_780 = 1;
      local_778 = 0;
      local_6a8 = 0x60000020;
      local_6b0 = &PTR_DAT_140542088;
      local_478 = pcVar10;
      cVar4 = FUN_1403be485();
      lVar8 = local_778;
      uVar5 = local_780;
      if (cVar4 != '\0') {
LAB_14013944a:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_819,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_810 = local_788;
      FUN_1400827b6(&local_478);
      uVar9 = 1;
      cVar4 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fcdcb(param_1 + 0xa58);
  local_492 = local_814;
  local_496 = local_818;
  local_490 = local_810;
  local_497 = local_81a;
  local_4a0 = uVar9;
  local_498 = cVar4;
  local_488 = uVar5;
  local_480 = lVar8;
  FUN_140469a10(&local_258,param_1,0x168);
  uVar5 = *(undefined8 *)(param_1 + 0x178);
  uStack_468 = (undefined2)uVar5;
  uStack_466 = (undefined2)((ulonglong)uVar5 >> 0x10);
  uStack_464 = (undefined2)((ulonglong)uVar5 >> 0x20);
  uStack_462 = (undefined2)((ulonglong)uVar5 >> 0x30);
  local_478 = *(char **)(param_1 + 0x168);
  uVar2 = *(undefined4 *)(param_1 + 0x170);
  cStack_470 = (char)uVar2;
  uStack_46f = (undefined1)((uint)uVar2 >> 8);
  uStack_46e = (undefined2)((uint)uVar2 >> 0x10);
  uStack_46c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_46a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_258,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar6 = 1;
  uVar5 = 0;
LAB_140139430:
  *(undefined1 *)(param_1 + 0x1330) = uVar6;
  return uVar5;
}


