// FUN_140105340 @ 140105340 size=1708

undefined8 FUN_140105340(longlong param_1)

{
  code *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined **ppuVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 in_stack_fffffffffffff648;
  undefined4 uVar11;
  undefined2 local_99c;
  undefined1 local_99a;
  undefined1 local_999;
  undefined4 local_998;
  undefined4 uStack_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined4 local_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined4 local_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined4 local_958;
  undefined4 local_948;
  undefined4 uStack_944;
  undefined4 uStack_940;
  undefined4 uStack_93c;
  longlong local_938;
  longlong lStack_930;
  undefined8 local_928;
  char *local_920;
  char local_918;
  undefined2 local_917;
  undefined1 local_915;
  undefined4 local_914;
  uint local_910;
  undefined4 local_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  undefined4 local_8fc;
  longlong local_8f8;
  undefined8 uStack_8f0;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined8 local_8d8;
  undefined8 local_8c8;
  char local_8c0;
  undefined2 local_8bf;
  undefined1 local_8bd;
  undefined4 local_8bc;
  uint local_8b8;
  undefined4 local_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a8;
  undefined4 local_8a4;
  undefined8 local_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined4 uStack_888;
  undefined4 local_884;
  char *local_688;
  undefined8 uStack_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined1 local_648 [472];
  char *local_470;
  char local_468;
  undefined2 uStack_467;
  undefined1 uStack_465;
  undefined4 uStack_464;
  uint local_460;
  undefined4 local_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined8 local_438;
  undefined1 local_430 [472];
  char *local_258;
  char local_250;
  undefined2 local_24f;
  undefined1 local_24d;
  undefined4 local_24c;
  uint local_248;
  undefined4 local_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined1 local_230 [496];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff648 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401059e5;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    if (local_258 == (char *)0xffffffffffffffff) {
      local_99a = local_24d;
      local_99c = local_24f;
      local_998 = local_244;
      uStack_994 = uStack_240;
      uStack_990 = uStack_23c;
      uStack_98c = uStack_238;
      local_988 = local_234;
      cVar3 = local_250;
      uVar6 = local_248;
      uVar7 = local_24c;
    }
    else {
      FUN_140469a10(&local_448,local_230,0x1f0);
      uStack_467 = local_24f;
      uStack_465 = local_24d;
      local_45c = local_244;
      uStack_458 = uStack_240;
      uStack_454 = uStack_23c;
      uStack_450 = uStack_238;
      uStack_44c = local_234;
      local_470 = local_258;
      local_468 = local_250;
      uStack_464 = local_24c;
      local_460 = local_248;
      uStack_658 = 0;
      local_688 = "inner_size";
      uStack_680 = (char *)0xa;
      local_678 = "label";
      uStack_670 = 5;
      uStack_668 = param_1 + 0xa58;
      uStack_660 = param_1 + 0xc58;
      FUN_1400b4172(&local_8a0);
      cVar3 = (char)local_8a0;
      uVar6 = (uint)local_898;
      if ((char)local_8a0 == -1) {
        local_968 = local_898._4_4_;
        uStack_964 = (undefined4)uStack_890;
        uStack_960 = uStack_890._4_4_;
        uStack_95c = uStack_888;
        local_958 = local_884;
        FUN_140469a10(param_1 + 0xc70,&local_470,0x218);
        *(uint *)(param_1 + 0xe88) = uVar6;
        *(undefined4 *)(param_1 + 0xe8c) = local_968;
        *(undefined4 *)(param_1 + 0xe90) = uStack_964;
        *(undefined4 *)(param_1 + 0xe94) = uStack_960;
        *(undefined4 *)(param_1 + 0xe98) = uStack_95c;
        *(undefined4 *)(param_1 + 0xe9c) = local_958;
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_1401055e8;
      }
      local_99a = local_8a0._3_1_;
      local_99c = local_8a0._1_2_;
      uVar7 = local_8a0._4_4_;
      local_968 = local_898._4_4_;
      uStack_964 = (undefined4)uStack_890;
      uStack_960 = uStack_890._4_4_;
      uStack_95c = uStack_888;
      local_958 = local_884;
      local_998 = local_898._4_4_;
      uStack_994 = (undefined4)uStack_890;
      uStack_990 = uStack_890._4_4_;
      uStack_98c = uStack_888;
      local_988 = local_884;
      FUN_1400849c3(&local_470);
    }
    FUN_140085521(param_1 + 0xa58);
    uVar10 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_1401059e5;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_1401055e8:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401059e5;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f3e70;
LAB_1401059e5:
      FUN_14046c400(ppuVar5);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_8a0,param_1 + 0x10e0,0x218);
    local_8d8 = *(undefined8 *)(param_1 + 0x1308);
    local_8e8 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_8e4 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_8e0 = *(undefined4 *)(param_1 + 0x1300);
    uStack_8dc = *(undefined4 *)(param_1 + 0x1304);
    FUN_1400fb331(&local_470,&local_8a0);
    uVar7 = local_45c;
    uVar6 = local_460;
    pcVar2 = local_470;
    pcVar8 = (char *)CONCAT44(uStack_464,CONCAT13(uStack_465,CONCAT21(uStack_467,local_468)));
    uVar9 = (ulonglong)local_460;
    if (local_470 == (char *)0xffffffffffffffff) {
      local_938 = CONCAT44(uStack_444,local_448);
      lStack_930 = CONCAT44(uStack_43c,uStack_440);
      local_948 = uStack_458;
      uStack_944 = uStack_454;
      uStack_940 = uStack_450;
      uStack_93c = uStack_44c;
      local_928 = local_438;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if (pcVar8 == (char *)0xfffffffffffffffe) {
        uVar4 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar10 = 1;
        goto LAB_140105964;
      }
    }
    else {
      FUN_140469a10(local_648,local_430,0x1d8);
      uStack_670 = CONCAT44(uStack_454,uStack_458);
      uStack_668 = CONCAT44(uStack_44c,uStack_450);
      uStack_660 = CONCAT44(uStack_444,local_448);
      uStack_658 = CONCAT44(uStack_43c,uStack_440);
      local_650 = local_438;
      local_688 = pcVar2;
      local_678 = (char *)CONCAT44(uVar7,uVar6);
      uStack_680 = pcVar8;
      FUN_1401059ec(&local_980,&local_688);
      if (local_980 == 0xffffffffffffffff) {
        uVar9 = uStack_978 & 0xffffffff;
        pcVar8 = (char *)0xffffffffffffffff;
        uVar7 = uStack_978._4_4_;
      }
      else {
        local_948 = (undefined4)uStack_978;
        uStack_944 = uStack_978._4_4_;
        uStack_940 = (undefined4)uStack_970;
        uStack_93c = uStack_970._4_4_;
        pcVar8 = (char *)0x8000000000000000;
        uVar9 = local_980;
        uVar7 = 0;
      }
      FUN_1400849c3(&local_688);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (pcVar8 == (char *)0xffffffffffffffff) {
      FUN_140103355(&local_920,uVar9 & 0xffffffff,uVar7);
      uVar7 = local_914;
      if (local_920 != (char *)0xffffffffffffffff) {
        uStack_660 = local_8f8;
        uStack_658 = uStack_8f0;
        uStack_670 = CONCAT44(uStack_904,uStack_908);
        uStack_668 = CONCAT44(local_8fc,uStack_900);
        local_688 = local_920;
        uStack_680 = (char *)CONCAT44(local_914,CONCAT31(CONCAT12(local_915,local_917),local_918));
        local_678 = (char *)CONCAT44(local_90c,local_910);
        goto LAB_140105833;
      }
      local_99a = local_915;
      local_99c = local_917;
      local_998 = local_90c;
      uStack_994 = uStack_908;
      uStack_990 = uStack_904;
      uStack_98c = uStack_900;
      local_988 = local_8fc;
      uVar10 = 0;
      cVar3 = local_918;
      uVar6 = local_910;
    }
    else {
      uStack_680 = (char *)CONCAT44(uVar7,(int)uVar9);
      local_678 = (char *)CONCAT44(uStack_944,local_948);
      uStack_670 = CONCAT44(uStack_93c,uStack_940);
      uStack_668 = local_938;
      uStack_660 = lStack_930;
      uStack_658 = local_928;
      local_688 = pcVar8;
      uVar7 = (int)&uStack_458;
LAB_140105833:
      local_8a0 = &local_980;
      local_980 = 0;
      uStack_978 = 1;
      uStack_970 = 0;
      uStack_890 = 0x60000020;
      local_898 = &PTR_DAT_140542088;
      cVar3 = FUN_1403be485();
      if (cVar3 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_999,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar6 = (uint)local_980;
      local_998 = local_980._4_4_;
      uStack_994 = (undefined4)uStack_978;
      uStack_990 = uStack_978._4_4_;
      uStack_98c = (undefined4)uStack_970;
      local_988 = uStack_970._4_4_;
      FUN_1400827b6(&local_688);
      uVar10 = 1;
      cVar3 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(param_1 + 0xa58);
  local_8bd = local_99a;
  local_8bf = local_99c;
  local_8b4 = local_998;
  uStack_8b0 = uStack_994;
  uStack_8ac = uStack_990;
  uStack_8a8 = uStack_98c;
  local_8a4 = local_988;
  local_8c8 = uVar10;
  local_8c0 = cVar3;
  local_8bc = uVar7;
  local_8b8 = uVar6;
  FUN_140469a10(&local_470,param_1,0x168);
  local_678 = *(char **)(param_1 + 0x178);
  local_688 = *(char **)(param_1 + 0x168);
  uStack_680 = *(char **)(param_1 + 0x170);
  FUN_14009f6b9(&local_470,*(undefined8 *)(param_1 + 0x180),&local_8c8,&local_688,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar4 = 1;
  uVar10 = 0;
LAB_140105964:
  *(undefined1 *)(param_1 + 0x1330) = uVar4;
  return uVar10;
}


