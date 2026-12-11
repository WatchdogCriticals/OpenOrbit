// FUN_1401443ac @ 1401443ac size=1960

undefined8 FUN_1401443ac(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined **ppuVar4;
  char cVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  longlong lVar8;
  undefined1 uVar9;
  undefined8 unaff_RBP;
  undefined7 uVar10;
  undefined8 uVar11;
  undefined8 in_stack_fffffffffffff858;
  undefined4 uVar12;
  undefined1 local_792;
  undefined1 local_791;
  undefined4 local_790;
  undefined2 local_78c;
  undefined **local_788;
  undefined8 local_780;
  undefined8 local_778;
  undefined8 uStack_770;
  longlong local_768;
  longlong lStack_760;
  longlong local_758;
  longlong lStack_750;
  undefined4 local_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined8 local_738;
  longlong lStack_730;
  longlong local_728;
  longlong lStack_720;
  undefined **local_710;
  undefined1 local_708;
  undefined1 local_707;
  undefined4 local_706;
  undefined2 uStack_702;
  undefined2 uStack_700;
  undefined4 uStack_6fe;
  undefined2 uStack_6fa;
  undefined2 uStack_6f8;
  undefined2 uStack_6f6;
  undefined4 uStack_6f4;
  undefined4 local_6f0;
  undefined4 uStack_6ec;
  longlong local_6e8;
  longlong lStack_6e0;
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
  undefined1 local_498;
  undefined1 local_497;
  undefined4 local_496;
  undefined2 local_492;
  undefined **local_490;
  undefined8 local_488;
  longlong local_480;
  undefined **local_478;
  undefined1 uStack_470;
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
  undefined1 local_438 [480];
  undefined **local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  longlong local_238;
  longlong lStack_230;
  longlong local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [472];
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffff858 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140144b4d;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    lVar8 = local_238;
    local_780._0_6_ = (undefined6)((ulonglong)local_250 >> 0x10);
    if (local_258 == (undefined **)0xffffffffffffffff) {
      local_788 = (undefined **)local_248;
      local_792 = local_250._1_1_;
      local_790 = local_250._2_4_;
      local_78c = local_250._6_2_;
      uVar6 = uStack_240;
      uVar9 = (undefined1)local_250;
    }
    else {
      local_788 = (undefined **)CONCAT71(local_788._1_7_,(undefined1)local_250);
      FUN_140469a10(&lStack_450,&lStack_230,0x1f0);
      uStack_46e = SUB82(local_780,0);
      uStack_46c = (undefined2)((ulonglong)local_780 >> 0x10);
      uStack_46a = local_780._4_2_;
      uStack_468 = SUB82(local_248,0);
      uStack_466 = (undefined2)((ulonglong)local_248 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_248 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_248 >> 0x30);
      uStack_460 = (undefined2)uStack_240;
      uStack_45e = (undefined2)((ulonglong)uStack_240 >> 0x10);
      uStack_45c = (undefined4)((ulonglong)uStack_240 >> 0x20);
      uStack_458 = local_238;
      local_478 = local_258;
      uStack_470 = local_788._0_1_;
      uStack_46f = local_250._1_1_;
      local_228 = 0;
      local_258 = (undefined **)0x1404f36cd;
      local_250 = (undefined **)0x15;
      local_248 = "label";
      uStack_240 = 5;
      local_238 = param_1 + 0xa58;
      lStack_230 = param_1 + 0xc58;
      FUN_1400b4172(&local_6b8,&local_258);
      lVar3 = local_6a0;
      uVar11 = local_6a8;
      ppuVar7 = local_6b0;
      uVar10 = (undefined7)((ulonglong)lVar8 >> 8);
      unaff_RBP = CONCAT71(uVar10,(char)local_6b8);
      if ((char)local_6b8 == -1) {
        local_228 = 0;
        local_258 = (undefined **)0x1404f36cd;
        local_250 = (undefined **)0x15;
        local_248 = "valu";
        uStack_240 = 5;
        local_238 = param_1 + 0xa58;
        lStack_230 = param_1 + 0xc58;
        FUN_1400e7956(&local_6b8);
        uVar6 = local_6a8;
        unaff_RBP = CONCAT71(uVar10,(char)local_6b8);
        uVar9 = local_6b8._1_1_;
        if ((char)local_6b8 == -1) {
          FUN_140469a10(param_1 + 0xc70,&local_478,0x218);
          *(undefined ***)(param_1 + 0xe88) = ppuVar7;
          *(undefined8 *)(param_1 + 0xe90) = uVar11;
          *(longlong *)(param_1 + 0xe98) = lVar3;
          *(undefined1 *)(param_1 + 0xea0) = uVar9;
          *(undefined1 *)(param_1 + 0xea1) = 0;
          FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
          *(undefined1 *)(param_1 + 0x1318) = 0;
          goto LAB_140144709;
        }
        local_792 = local_6b8._1_1_;
        local_78c = local_6b8._6_2_;
        local_790 = local_6b8._2_4_;
        local_788 = local_6b0;
        if (ppuVar7 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar7,uVar11,1,1);
        }
        lVar8 = local_6a0;
      }
      else {
        local_792 = local_6b8._1_1_;
        local_790 = local_6b8._2_4_;
        local_78c = local_6b8._6_2_;
        local_788 = local_6b0;
        lVar8 = local_6a0;
        uVar6 = local_6a8;
      }
      FUN_1400849c3(&local_478);
      uVar9 = (char)unaff_RBP;
    }
    FUN_140085521(param_1 + 0xa58);
    uVar11 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140144b4d;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140144709:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140144b4d;
    }
    if ((*(byte *)(param_1 + 0x1311) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f3d68;
LAB_140144b4d:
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
    uVar9 = *(undefined1 *)(param_1 + 0x1310);
    FUN_1400fb331(&local_258,&local_6b8);
    ppuVar4 = local_250;
    ppuVar7 = local_258;
    if (local_258 == (undefined **)0xffffffffffffffff) {
      lStack_720 = CONCAT44(uStack_21c,uStack_220);
      local_748 = (undefined4)local_248;
      uStack_744 = local_248._4_4_;
      uStack_740 = (undefined4)uStack_240;
      uStack_73c = uStack_240._4_4_;
      local_738 = local_238;
      lStack_730 = lStack_230;
      local_728 = local_228;
      *(undefined1 *)(param_1 + 0x1311) = 1;
      ppuVar7 = local_250;
      if (local_250 == (undefined **)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar6 = 1;
        goto LAB_140144af8;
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
      local_478 = ppuVar7;
      uStack_470 = SUB81(ppuVar4,0);
      uStack_46f = (undefined1)((ulonglong)ppuVar4 >> 8);
      uStack_46e = (undefined2)((ulonglong)ppuVar4 >> 0x10);
      uStack_46c = (undefined2)((ulonglong)ppuVar4 >> 0x20);
      uStack_46a = (undefined2)((ulonglong)ppuVar4 >> 0x30);
      FUN_140144b54(&local_780,&local_478,
                    CONCAT71((int7)((ulonglong)unaff_RBP >> 8),uVar9) & 0xffffffff);
      ppuVar7 = local_780;
      if (local_780 != (undefined **)0xffffffffffffffff) {
        local_728 = local_758;
        lStack_720 = lStack_750;
        local_738 = local_768;
        lStack_730 = lStack_760;
        local_748 = (undefined4)local_778;
        uStack_744 = local_778._4_4_;
        uStack_740 = (undefined4)uStack_770;
        uStack_73c = uStack_770._4_4_;
      }
      FUN_1400849c3(&local_478);
      *(undefined1 *)(param_1 + 0x1311) = 1;
    }
    FUN_14014afc3(param_1 + 0x10e0);
    if (ppuVar7 == (undefined **)0xffffffffffffffff) {
      FUN_14009f61f(&local_710);
      if (local_710 == (undefined **)0xffffffffffffffff) {
        local_792 = local_707;
        local_78c = uStack_702;
        local_790 = local_706;
        local_788 = (undefined **)CONCAT26(uStack_6fa,CONCAT42(uStack_6fe,uStack_700));
        uVar6 = CONCAT44(uStack_6f4,CONCAT22(uStack_6f6,uStack_6f8));
        lVar8 = CONCAT44(uStack_6ec,local_6f0);
        uVar11 = 0;
        uVar9 = local_708;
      }
      else {
        lStack_450 = local_6e8;
        local_448 = lStack_6e0;
        uStack_46f = local_707;
        uStack_46e = (undefined2)local_706;
        uStack_46c = (undefined2)((uint)local_706 >> 0x10);
        uStack_46a = uStack_702;
        uStack_468 = uStack_700;
        uStack_466 = (undefined2)uStack_6fe;
        uStack_464 = (undefined2)((uint)uStack_6fe >> 0x10);
        uStack_462 = uStack_6fa;
        uStack_460 = uStack_6f8;
        uStack_45e = uStack_6f6;
        uStack_45c = uStack_6f4;
        uStack_458 = CONCAT44(uStack_6ec,local_6f0);
        local_478 = local_710;
        uStack_470 = local_708;
        local_6b8 = &local_780;
        local_780 = (undefined **)0x0;
        local_778 = 1;
        uStack_770 = 0;
        local_6a8 = 0x60000020;
        local_6b0 = &PTR_DAT_140542088;
        cVar5 = FUN_1403be485();
        lVar8 = uStack_770;
        uVar6 = local_778;
        if (cVar5 != '\0') goto LAB_140144b12;
        local_788 = local_780;
        FUN_1400827b6(&local_478);
        uVar11 = 1;
        uVar9 = 3;
      }
    }
    else {
      uStack_470 = (undefined1)local_748;
      uStack_46f = (undefined1)((uint)local_748 >> 8);
      uStack_46e = (undefined2)((uint)local_748 >> 0x10);
      uStack_46c = (undefined2)uStack_744;
      uStack_46a = (undefined2)((uint)uStack_744 >> 0x10);
      uStack_468 = (undefined2)uStack_740;
      uStack_466 = (undefined2)((uint)uStack_740 >> 0x10);
      uStack_464 = (undefined2)uStack_73c;
      uStack_462 = (undefined2)((uint)uStack_73c >> 0x10);
      uStack_460 = (undefined2)local_738;
      uStack_45e = (undefined2)((ulonglong)local_738 >> 0x10);
      uStack_45c = local_738._4_4_;
      uStack_458 = lStack_730;
      lStack_450 = local_728;
      local_448 = lStack_720;
      local_6b8 = &local_780;
      local_780 = (undefined **)0x0;
      local_778 = 1;
      uStack_770 = 0;
      local_6a8 = 0x60000020;
      local_6b0 = &PTR_DAT_140542088;
      local_478 = ppuVar7;
      cVar5 = FUN_1403be485();
      lVar8 = uStack_770;
      uVar6 = local_778;
      if (cVar5 != '\0') {
LAB_140144b12:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_791,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_788 = local_780;
      FUN_1400827b6(&local_478);
      uVar11 = 1;
      uVar9 = 3;
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fcdcb(param_1 + 0xa58);
  local_492 = local_78c;
  local_496 = local_790;
  local_490 = local_788;
  local_497 = local_792;
  local_4a0 = uVar11;
  local_498 = uVar9;
  local_488 = uVar6;
  local_480 = lVar8;
  FUN_140469a10(&local_258,param_1,0x168);
  uVar6 = *(undefined8 *)(param_1 + 0x178);
  uStack_468 = (undefined2)uVar6;
  uStack_466 = (undefined2)((ulonglong)uVar6 >> 0x10);
  uStack_464 = (undefined2)((ulonglong)uVar6 >> 0x20);
  uStack_462 = (undefined2)((ulonglong)uVar6 >> 0x30);
  local_478 = *(undefined ***)(param_1 + 0x168);
  uVar2 = *(undefined4 *)(param_1 + 0x170);
  uStack_470 = (undefined1)uVar2;
  uStack_46f = (undefined1)((uint)uVar2 >> 8);
  uStack_46e = (undefined2)((uint)uVar2 >> 0x10);
  uStack_46c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_46a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_258,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar9 = 1;
  uVar6 = 0;
LAB_140144af8:
  *(undefined1 *)(param_1 + 0x1330) = uVar9;
  return uVar6;
}


