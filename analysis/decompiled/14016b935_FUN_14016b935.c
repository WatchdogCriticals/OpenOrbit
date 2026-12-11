// FUN_14016b935 @ 14016b935 size=2006

undefined8 FUN_14016b935(longlong param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 in_stack_fffffffffffff848;
  undefined4 uVar16;
  undefined2 local_79c;
  undefined1 local_79a;
  undefined1 local_799;
  uint local_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  undefined4 local_788;
  uint local_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 local_768;
  undefined4 local_758;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined8 local_748;
  undefined1 *local_738;
  uint local_730;
  uint local_72c;
  undefined1 *local_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  ulonglong local_708;
  undefined4 local_678;
  undefined4 local_674;
  char *local_670;
  char local_668;
  undefined2 local_667;
  undefined1 local_665;
  uint local_664;
  uint local_660;
  uint local_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 local_64c;
  longlong local_648;
  undefined8 uStack_640;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined8 local_628;
  undefined8 local_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined4 uStack_608;
  undefined4 local_604;
  char *local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined1 local_478 [72];
  undefined8 local_430;
  undefined4 local_428;
  undefined8 local_350;
  char local_348;
  undefined2 local_347;
  undefined1 local_345;
  undefined4 local_344;
  uint local_340;
  uint local_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 local_32c;
  char *local_328;
  char local_320;
  undefined2 uStack_31f;
  undefined1 uStack_31d;
  undefined4 uStack_31c;
  uint local_318;
  uint local_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 local_2f0;
  undefined1 local_2e8 [296];
  char *local_1c0;
  char local_1b8;
  undefined2 local_1b7;
  undefined1 local_1b5;
  undefined4 local_1b4;
  uint local_1b0;
  uint local_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined1 local_198 [344];
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffff848 >> 0x20);
  if (*(char *)(param_1 + 0xf10) == '\0') {
    FUN_140469a10(param_1 + 0x848,param_1 + 0x188,0x6c0);
  }
  else if (*(char *)(param_1 + 0xf10) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14016c104;
  }
  if (*(char *)(param_1 + 0xf00) == '\0') {
    FUN_140084eba(&local_1c0,param_1 + 0x848);
    if (local_1c0 == (char *)0xffffffffffffffff) {
      local_79a = local_1b5;
      local_79c = local_1b7;
      local_798 = local_1ac;
      uStack_794 = uStack_1a8;
      uStack_790 = uStack_1a4;
      uStack_78c = uStack_1a0;
      local_788 = local_19c;
      cVar3 = local_1b8;
      uVar8 = local_1b0;
      uVar6 = local_1b4;
    }
    else {
      FUN_140469a10(&local_300,local_198,0x140);
      uStack_31f = local_1b7;
      uStack_31d = local_1b5;
      local_314 = local_1ac;
      uStack_310 = uStack_1a8;
      uStack_30c = uStack_1a4;
      uStack_308 = uStack_1a0;
      uStack_304 = local_19c;
      local_328 = local_1c0;
      local_320 = local_1b8;
      uStack_31c = local_1b4;
      local_318 = local_1b0;
      uStack_488 = 0;
      local_4b8 = "webview_position";
      uStack_4b0 = (char *)0x10;
      local_4a8 = "label";
      uStack_4a0 = &DAT_00000005;
      uStack_498 = param_1 + 0x848;
      local_490 = param_1 + 0xa48;
      FUN_1400b4172(&local_620);
      cVar3 = (char)local_620;
      uVar8 = (uint)local_618;
      if ((char)local_620 == -1) {
        local_778 = local_618._4_4_;
        uStack_774 = (undefined4)uStack_610;
        uStack_770 = uStack_610._4_4_;
        uStack_76c = uStack_608;
        local_768 = local_604;
        FUN_140469a10(param_1 + 0xa60,&local_328,0x168);
        *(uint *)(param_1 + 0xbc8) = uVar8;
        *(uint *)(param_1 + 0xbcc) = local_778;
        *(undefined4 *)(param_1 + 0xbd0) = uStack_774;
        *(undefined4 *)(param_1 + 0xbd4) = uStack_770;
        *(undefined4 *)(param_1 + 0xbd8) = uStack_76c;
        *(undefined4 *)(param_1 + 0xbdc) = local_768;
        *(undefined1 *)(param_1 + 0xbe0) = 0;
        FUN_140469a10(param_1 + 0xbe8,param_1 + 0xa60,0x188);
        *(undefined1 *)(param_1 + 0xef8) = 0;
        goto LAB_14016bbcc;
      }
      local_79a = local_620._3_1_;
      local_79c = local_620._1_2_;
      uVar6 = local_620._4_4_;
      local_778 = local_618._4_4_;
      uStack_774 = (undefined4)uStack_610;
      uStack_770 = uStack_610._4_4_;
      uStack_76c = uStack_608;
      local_768 = local_604;
      local_798 = local_618._4_4_;
      uStack_794 = (undefined4)uStack_610;
      uStack_790 = uStack_610._4_4_;
      uStack_78c = uStack_608;
      local_788 = local_604;
      FUN_140084d02(&local_328);
    }
    FUN_140085521(param_1 + 0x848);
    uVar14 = 1;
  }
  else {
    if (*(char *)(param_1 + 0xf00) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_14016c104;
    }
    if (*(char *)(param_1 + 0xef8) == '\0') {
LAB_14016bbcc:
      FUN_140469a10(param_1 + 0xd70,param_1 + 0xbe8,0x188);
    }
    else if (*(char *)(param_1 + 0xef8) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14016c104;
    }
    if ((*(byte *)(param_1 + 0xef0) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f4288;
LAB_14016c104:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_620,param_1 + 0xd70,0x168);
    local_628 = *(undefined8 *)(param_1 + 0xee8);
    local_638 = *(undefined4 *)(param_1 + 0xed8);
    uStack_634 = *(undefined4 *)(param_1 + 0xedc);
    uStack_630 = *(undefined4 *)(param_1 + 0xee0);
    uStack_62c = *(undefined4 *)(param_1 + 0xee4);
    FUN_14015cb41(&local_328,&local_620);
    uVar12 = local_314;
    uVar8 = local_318;
    pcVar7 = local_328;
    pcVar10 = (char *)CONCAT44(uStack_31c,CONCAT13(uStack_31d,CONCAT21(uStack_31f,local_320)));
    if (local_328 == (char *)0xffffffffffffffff) {
      puVar11 = (undefined1 *)CONCAT44(uStack_304,uStack_308);
      local_758 = local_300;
      uStack_754 = uStack_2fc;
      uStack_750 = uStack_2f8;
      uStack_74c = uStack_2f4;
      local_748 = local_2f0;
      *(undefined1 *)(param_1 + 0xef0) = 1;
      uVar6 = uStack_310;
      uVar15 = uStack_30c;
      if (pcVar10 == (char *)0xfffffffffffffffe) {
        uVar4 = 3;
        *(undefined1 *)(param_1 + 0xef8) = 3;
        *(undefined1 *)(param_1 + 0xf00) = 3;
        uVar14 = 1;
        goto LAB_14016c0a7;
      }
    }
    else {
      FUN_140469a10(local_478,local_2e8,0x128);
      uStack_4a0 = (undefined1 *)CONCAT44(uStack_30c,uStack_310);
      uStack_498 = CONCAT44(uStack_304,uStack_308);
      local_490 = CONCAT44(uStack_2fc,local_300);
      uStack_488 = CONCAT44(uStack_2f4,uStack_2f8);
      local_480 = local_2f0;
      local_4b8 = pcVar7;
      local_4a8 = (char *)CONCAT44(uVar12,uVar8);
      uStack_4b0 = pcVar10;
      FUN_14010341b(&local_720);
      puVar2 = local_710;
      puVar9 = uStack_718;
      puVar11 = local_720;
      local_678 = FUN_14008e85e(local_430);
      local_674 = local_428;
      local_720 = (undefined1 *)CONCAT71(local_720._1_7_,0x1a);
      uStack_718 = puVar11;
      local_710 = puVar9;
      FUN_1403b46cb(&local_738,&local_4b8,&local_720);
      if (local_738 == (undefined1 *)0xffffffffffffffff) {
        puVar13 = &local_720;
        FUN_1401069b0(puVar13,puVar2,local_708);
        puVar11 = local_710;
        puVar9 = local_720;
        if (local_720 == (undefined1 *)0xfffffffffffffffe) {
          puVar9 = &DAT_00000004;
          puVar11 = local_478;
          goto LAB_14016bd93;
        }
        uVar8 = (uint)uStack_718;
        uVar12 = uStack_718._4_4_;
        FUN_14016ae32(puVar2,local_708);
        if ((int)puVar9 != -1) goto LAB_14016bd9e;
        pcVar10 = (char *)0xffffffffffffffff;
      }
      else {
        puVar13 = (undefined8 *)(ulonglong)local_72c;
        puVar9 = local_738;
        puVar11 = local_728;
        uVar8 = local_730;
LAB_14016bd93:
        uVar12 = (uint)puVar13;
        FUN_14016ae32(puVar2,local_708);
LAB_14016bd9e:
        pcVar10 = (char *)0x8000000000000000;
        local_708 = (ulonglong)uVar12;
        pcVar7 = (char *)(ulonglong)uVar8;
        uVar8 = (uint)puVar9;
        uVar12 = 0;
      }
      FUN_140084d02(&local_4b8);
      *(undefined1 *)(param_1 + 0xef0) = 1;
      uVar6 = (int)pcVar7;
      uVar15 = (int)local_708;
    }
    FUN_140160998(param_1 + 0xd70);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_1401068ea(&local_670,uVar8,uVar12);
      pcVar10 = (char *)(ulonglong)local_664;
      if (local_670 == (char *)0xffffffffffffffff) {
        local_79a = local_665;
        local_79c = local_667;
        local_798 = local_65c;
        uStack_794 = uStack_658;
        uStack_790 = uStack_654;
        uStack_78c = uStack_650;
        local_788 = local_64c;
        uVar14 = 0;
        cVar3 = local_668;
        uVar8 = local_660;
      }
      else {
        local_490 = local_648;
        uStack_488 = uStack_640;
        uStack_4a0 = (undefined1 *)CONCAT44(uStack_654,uStack_658);
        uStack_498 = CONCAT44(local_64c,uStack_650);
        local_4b8 = local_670;
        uStack_4b0 = (char *)CONCAT44(local_664,CONCAT31(CONCAT12(local_665,local_667),local_668));
        local_4a8 = (char *)CONCAT44(local_65c,local_660);
        local_620 = &local_720;
        local_720 = (undefined1 *)0x0;
        uStack_718 = (undefined1 *)0x1;
        local_710 = (undefined1 *)0x0;
        uStack_610 = 0x60000020;
        local_618 = &PTR_DAT_140542088;
        cVar3 = FUN_1403be485();
        if (cVar3 != '\0') goto LAB_14016c0c9;
        uVar8 = (uint)local_720;
        local_798 = local_720._4_4_;
        uStack_794 = (uint)uStack_718;
        uStack_790 = uStack_718._4_4_;
        uStack_78c = (undefined4)local_710;
        local_788 = local_710._4_4_;
        FUN_1400827b6(&local_4b8);
        uVar14 = 1;
        cVar3 = '\x03';
      }
    }
    else {
      uStack_4b0 = (char *)CONCAT44(uVar12,uVar8);
      local_4a8 = (char *)CONCAT44(uVar15,uVar6);
      uStack_498 = CONCAT44(uStack_754,local_758);
      local_490 = CONCAT44(uStack_74c,uStack_750);
      uStack_488 = local_748;
      local_620 = &local_720;
      local_720 = (undefined1 *)0x0;
      uStack_718 = (undefined1 *)0x1;
      local_710 = (undefined1 *)0x0;
      uStack_610 = 0x60000020;
      local_618 = &PTR_DAT_140542088;
      local_4b8 = pcVar10;
      uStack_4a0 = puVar11;
      cVar3 = FUN_1403be485();
      if (cVar3 != '\0') {
LAB_14016c0c9:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_799,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar8 = (uint)local_720;
      local_798 = local_720._4_4_;
      uStack_794 = (uint)uStack_718;
      uStack_790 = uStack_718._4_4_;
      uStack_78c = (undefined4)local_710;
      local_788 = local_710._4_4_;
      FUN_1400827b6(&local_4b8);
      uVar14 = 1;
      cVar3 = '\x03';
    }
    uVar6 = SUB84(pcVar10,0);
    *(undefined1 *)(param_1 + 0xef8) = 1;
    FUN_140085521(param_1 + 0x848);
  }
  FUN_1400855b0(param_1 + 0xa48);
  *(undefined1 *)(param_1 + 0xf00) = 1;
  FUN_14015e094(param_1 + 0x848);
  local_345 = local_79a;
  local_347 = local_79c;
  local_33c = local_798;
  uStack_338 = uStack_794;
  uStack_334 = uStack_790;
  uStack_330 = uStack_78c;
  local_32c = local_788;
  local_350 = uVar14;
  local_348 = cVar3;
  local_344 = uVar6;
  local_340 = uVar8;
  FUN_140469a10(&local_328,param_1,0x168);
  local_4a8 = *(char **)(param_1 + 0x178);
  local_4b8 = *(char **)(param_1 + 0x168);
  uStack_4b0 = *(char **)(param_1 + 0x170);
  FUN_14009f6b9(&local_328,*(undefined8 *)(param_1 + 0x180),&local_350,&local_4b8,
                CONCAT44(uVar16,*(undefined4 *)(param_1 + 0xf08)),*(undefined4 *)(param_1 + 0xf0c));
  uVar4 = 1;
  uVar14 = 0;
LAB_14016c0a7:
  *(undefined1 *)(param_1 + 0xf10) = uVar4;
  return uVar14;
}


