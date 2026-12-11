// FUN_140102b96 @ 140102b96 size=1983

undefined8 FUN_140102b96(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 in_stack_fffffffffffff598;
  undefined4 uVar15;
  undefined2 local_a4c;
  undefined1 local_a4a;
  undefined1 local_a49;
  undefined4 local_a48;
  undefined4 uStack_a44;
  undefined4 uStack_a40;
  undefined4 uStack_a3c;
  undefined4 local_a38;
  undefined4 local_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined4 local_a18;
  undefined4 local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined8 local_9f8;
  ulonglong local_9e8;
  uint local_9e0;
  uint local_9dc;
  undefined8 local_9d8;
  undefined8 local_9d0;
  undefined8 uStack_9c8;
  undefined8 local_9c0;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 local_988;
  char *local_920;
  char local_918;
  undefined2 local_917;
  undefined1 local_915;
  uint local_914;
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
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined1 local_648 [72];
  undefined4 local_600;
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
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffff598 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14010334e;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    if (local_258 == (char *)0xffffffffffffffff) {
      local_a4a = local_24d;
      local_a4c = local_24f;
      local_a48 = local_244;
      uStack_a44 = uStack_240;
      uStack_a40 = uStack_23c;
      uStack_a3c = uStack_238;
      local_a38 = local_234;
      cVar3 = local_250;
      uVar8 = local_248;
      uVar9 = local_24c;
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
      local_688 = "outer_size";
      uStack_680 = (char *)0xa;
      local_678 = "label";
      uStack_670 = 5;
      uStack_668 = param_1 + 0xa58;
      local_660 = param_1 + 0xc58;
      FUN_1400b4172(&local_8a0);
      cVar3 = (char)local_8a0;
      uVar8 = (uint)local_898;
      if ((char)local_8a0 == -1) {
        local_a28 = local_898._4_4_;
        uStack_a24 = (undefined4)uStack_890;
        uStack_a20 = uStack_890._4_4_;
        uStack_a1c = uStack_888;
        local_a18 = local_884;
        FUN_140469a10(param_1 + 0xc70,&local_470,0x218);
        *(uint *)(param_1 + 0xe88) = uVar8;
        *(undefined4 *)(param_1 + 0xe8c) = local_a28;
        *(undefined4 *)(param_1 + 0xe90) = uStack_a24;
        *(undefined4 *)(param_1 + 0xe94) = uStack_a20;
        *(undefined4 *)(param_1 + 0xe98) = uStack_a1c;
        *(undefined4 *)(param_1 + 0xe9c) = local_a18;
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_140102e25;
      }
      local_a4a = local_8a0._3_1_;
      local_a4c = local_8a0._1_2_;
      uVar9 = local_8a0._4_4_;
      local_a28 = local_898._4_4_;
      uStack_a24 = (undefined4)uStack_890;
      uStack_a20 = uStack_890._4_4_;
      uStack_a1c = uStack_888;
      local_a18 = local_884;
      local_a48 = local_898._4_4_;
      uStack_a44 = (undefined4)uStack_890;
      uStack_a40 = uStack_890._4_4_;
      uStack_a3c = uStack_888;
      local_a38 = local_884;
      FUN_1400849c3(&local_470);
    }
    FUN_140085521(param_1 + 0xa58);
    uVar14 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14010334e;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140102e25:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14010334e;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404f3ed0;
LAB_14010334e:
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
    uVar9 = local_45c;
    uVar8 = local_460;
    pcVar7 = local_470;
    pcVar10 = (char *)CONCAT44(uStack_464,CONCAT13(uStack_465,CONCAT21(uStack_467,local_468)));
    uVar13 = (ulonglong)local_460;
    if (local_470 == (char *)0xffffffffffffffff) {
      uVar14 = CONCAT44(uStack_44c,uStack_450);
      local_a08 = local_448;
      uStack_a04 = uStack_444;
      uStack_a00 = uStack_440;
      uStack_9fc = uStack_43c;
      local_9f8 = local_438;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      uVar11 = uStack_458;
      uVar6 = uStack_454;
      if (pcVar10 == (char *)0xfffffffffffffffe) {
        uVar4 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar14 = 1;
        goto LAB_1401032f9;
      }
    }
    else {
      puVar12 = local_648;
      FUN_140469a10(puVar12,local_430,0x1d8);
      uStack_670 = CONCAT44(uStack_454,uStack_458);
      uStack_668 = CONCAT44(uStack_44c,uStack_450);
      local_660 = CONCAT44(uStack_444,local_448);
      uStack_658 = CONCAT44(uStack_43c,uStack_440);
      local_650 = local_438;
      local_688 = pcVar7;
      local_678 = (char *)CONCAT44(uVar9,uVar8);
      uStack_680 = pcVar10;
      FUN_14010341b(&local_9d0);
      uVar2 = local_9c0;
      uVar9 = (undefined4)uStack_9c8;
      uVar14 = CONCAT44(uStack_9b4,uStack_9b8);
      local_988 = local_600;
      uStack_9c8 = CONCAT44(uStack_9c8._4_4_,8);
      local_9c0 = local_9d0;
      uStack_9b8 = uVar9;
      uStack_9b4 = uStack_9c8._4_4_;
      local_9d0 = CONCAT71(local_9d0._1_7_,0x20);
      FUN_1403b46cb(&local_9e8,&local_688,&local_9d0);
      if (local_9e8 == 0xffffffffffffffff) {
        FUN_1401034d6(&local_9d0,uVar2,uVar14);
        if ((uint)local_9d0 == 1) {
          FUN_140103ec1(uVar2,uVar14);
          pcVar10 = (char *)0x8000000000000000;
          uVar9 = 0;
          uVar13 = 4;
        }
        else {
          uVar13 = local_9d0 >> 0x20;
          uVar9 = (undefined4)uStack_9c8;
          FUN_140103ec1(uVar2,uVar14);
          pcVar10 = (char *)0xffffffffffffffff;
        }
      }
      else {
        puVar12 = (undefined1 *)(ulonglong)local_9e0;
        pcVar7 = (char *)(ulonglong)local_9dc;
        FUN_140103ec1(uVar2,uVar14);
        pcVar10 = (char *)0x8000000000000000;
        uVar9 = 0;
        uVar13 = local_9e8;
        uVar14 = local_9d8;
      }
      FUN_1400849c3(&local_688);
      *(undefined1 *)(param_1 + 0x1310) = 1;
      uVar11 = (int)puVar12;
      uVar6 = (int)pcVar7;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_140103355(&local_920,uVar13 & 0xffffffff,uVar9);
      pcVar10 = (char *)(ulonglong)local_914;
      if (local_920 == (char *)0xffffffffffffffff) {
        local_a4a = local_915;
        local_a4c = local_917;
        local_a48 = local_90c;
        uStack_a44 = uStack_908;
        uStack_a40 = uStack_904;
        uStack_a3c = uStack_900;
        local_a38 = local_8fc;
        uVar14 = 0;
        cVar3 = local_918;
        uVar8 = local_910;
      }
      else {
        local_660 = local_8f8;
        uStack_658 = uStack_8f0;
        uStack_670 = CONCAT44(uStack_904,uStack_908);
        uStack_668 = CONCAT44(local_8fc,uStack_900);
        local_688 = local_920;
        uStack_680 = (char *)CONCAT44(local_914,CONCAT31(CONCAT12(local_915,local_917),local_918));
        local_678 = (char *)CONCAT44(local_90c,local_910);
        local_8a0 = &local_9d0;
        local_9d0 = 0;
        uStack_9c8 = 1;
        local_9c0 = 0;
        uStack_890 = 0x60000020;
        local_898 = &PTR_DAT_140542088;
        cVar3 = FUN_1403be485();
        if (cVar3 != '\0') goto LAB_140103313;
        uVar8 = (uint)local_9d0;
        local_a48 = local_9d0._4_4_;
        uStack_a44 = (undefined4)uStack_9c8;
        uStack_a40 = uStack_9c8._4_4_;
        uStack_a3c = (undefined4)local_9c0;
        local_a38 = local_9c0._4_4_;
        FUN_1400827b6(&local_688);
        uVar14 = 1;
        cVar3 = '\x03';
      }
    }
    else {
      uStack_680 = (char *)CONCAT44(uVar9,(int)uVar13);
      local_678 = (char *)CONCAT44(uVar6,uVar11);
      uStack_668 = CONCAT44(uStack_a04,local_a08);
      local_660 = CONCAT44(uStack_9fc,uStack_a00);
      uStack_658 = local_9f8;
      local_8a0 = &local_9d0;
      local_9d0 = 0;
      uStack_9c8 = 1;
      local_9c0 = 0;
      uStack_890 = 0x60000020;
      local_898 = &PTR_DAT_140542088;
      local_688 = pcVar10;
      uStack_670 = uVar14;
      cVar3 = FUN_1403be485();
      if (cVar3 != '\0') {
LAB_140103313:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_a49,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar8 = (uint)local_9d0;
      local_a48 = local_9d0._4_4_;
      uStack_a44 = (undefined4)uStack_9c8;
      uStack_a40 = uStack_9c8._4_4_;
      uStack_a3c = (undefined4)local_9c0;
      local_a38 = local_9c0._4_4_;
      FUN_1400827b6(&local_688);
      uVar14 = 1;
      cVar3 = '\x03';
    }
    uVar9 = SUB84(pcVar10,0);
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(param_1 + 0xa58);
  local_8bd = local_a4a;
  local_8bf = local_a4c;
  local_8b4 = local_a48;
  uStack_8b0 = uStack_a44;
  uStack_8ac = uStack_a40;
  uStack_8a8 = uStack_a3c;
  local_8a4 = local_a38;
  local_8c8 = uVar14;
  local_8c0 = cVar3;
  local_8bc = uVar9;
  local_8b8 = uVar8;
  FUN_140469a10(&local_470,param_1,0x168);
  local_678 = *(char **)(param_1 + 0x178);
  local_688 = *(char **)(param_1 + 0x168);
  uStack_680 = *(char **)(param_1 + 0x170);
  FUN_14009f6b9(&local_470,*(undefined8 *)(param_1 + 0x180),&local_8c8,&local_688,
                CONCAT44(uVar15,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar4 = 1;
  uVar14 = 0;
LAB_1401032f9:
  *(undefined1 *)(param_1 + 0x1330) = uVar4;
  return uVar14;
}


