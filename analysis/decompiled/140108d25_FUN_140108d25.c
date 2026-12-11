// FUN_140108d25 @ 140108d25 size=1748

undefined8 FUN_140108d25(longlong param_1)

{
  undefined8 ****ppppuVar1;
  code *pcVar2;
  uint7 uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  undefined8 ****ppppuVar13;
  undefined8 in_stack_fffffffffffff688;
  undefined4 uVar14;
  undefined1 local_961;
  undefined8 ****local_960;
  undefined8 ****local_958;
  undefined8 ****ppppuStack_950;
  undefined8 ****local_948;
  undefined8 ****ppppuStack_940;
  undefined8 ****local_938;
  longlong lStack_930;
  undefined8 local_928;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 ****local_8f8;
  undefined8 ****local_8f0;
  undefined8 ****local_8e8;
  undefined8 ****ppppuStack_8e0;
  undefined8 local_6e0;
  char local_6d8;
  undefined4 local_6d7;
  undefined2 local_6d3;
  undefined1 local_6d1;
  undefined8 ****local_6d0;
  undefined8 ****local_6c8;
  undefined8 ****local_6c0;
  undefined8 ****local_6b8;
  undefined8 ****ppppuStack_6b0;
  undefined8 ****local_6a8;
  undefined8 ****ppppuStack_6a0;
  undefined8 ****ppppuStack_698;
  undefined8 uStack_690;
  undefined8 uStack_688;
  undefined8 local_680;
  undefined1 local_678 [480];
  undefined8 ****local_498;
  char local_490;
  undefined4 local_48f;
  undefined3 local_48b;
  undefined8 ****local_488;
  undefined8 ****local_480;
  undefined8 ****ppppuStack_478;
  undefined1 local_470 [496];
  undefined8 ****local_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined8 ****local_270;
  undefined8 ****local_268;
  undefined8 ****ppppuStack_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  undefined1 local_240 [512];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff688 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401093e1;
  }
  ppppuVar1 = (undefined8 ****)(param_1 + 0xa58);
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_498,ppppuVar1);
    if (local_498 == (undefined8 ****)0xffffffffffffffff) {
      uVar3 = CONCAT34(local_48b,local_48f);
      ppppuVar10 = ppppuStack_478;
      ppppuVar13 = local_480;
      cVar4 = local_490;
      ppppuVar12 = local_488;
    }
    else {
      FUN_140469a10(&local_258,local_470,0x1f0);
      uStack_274 = CONCAT31(local_48b,local_48f._3_1_);
      local_268 = local_480;
      ppppuStack_260 = ppppuStack_478;
      local_280 = local_498;
      local_278 = CONCAT31((int3)local_48f,local_490);
      local_270 = local_488;
      uStack_688 = 0;
      local_6b8 = (undefined8 ****)0x1404f3440;
      ppppuStack_6b0 = (undefined8 ****)&DAT_0000000c;
      local_6a8 = (undefined8 ****)0x1404ed9e0;
      ppppuStack_6a0 = (undefined8 ****)&DAT_00000005;
      ppppuStack_698 = ppppuVar1;
      uStack_690 = param_1 + 0xc58;
      FUN_1400b4172(&local_8f8);
      ppppuVar13 = local_8e8;
      ppppuVar12 = local_8f0;
      cVar4 = (char)local_8f8;
      if ((char)local_8f8 == -1) {
        FUN_140469a10(param_1 + 0xc70,&local_280,0x218);
        *(undefined8 *****)(param_1 + 0xe88) = local_8f0;
        *(undefined8 *****)(param_1 + 0xe90) = local_8e8;
        *(undefined8 *****)(param_1 + 0xe98) = ppppuStack_8e0;
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_140108f9e;
      }
      uVar3 = local_8f8._1_7_;
      FUN_1400849c3(&local_280);
      ppppuVar10 = ppppuStack_8e0;
    }
    uVar11 = (ulonglong)uVar3;
    FUN_140085521(ppppuVar1);
    uVar8 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_1401093e1;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140108f9e:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401093e1;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f3f18;
LAB_1401093e1:
      FUN_14046c400(ppuVar6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_8f8,param_1 + 0x10e0,0x218);
    local_908 = *(undefined8 *)(param_1 + 0x1308);
    local_918 = *(undefined8 *)(param_1 + 0x12f8);
    uStack_910 = *(undefined8 *)(param_1 + 0x1300);
    FUN_1400fb331(&local_280,&local_8f8);
    ppppuVar10 = local_270;
    ppppuVar13 = local_280;
    ppppuVar12 = (undefined8 ****)CONCAT44(uStack_274,local_278);
    if (local_280 == (undefined8 ****)0xffffffffffffffff) {
      local_938 = (undefined8 ****)CONCAT44(uStack_254,local_258);
      lStack_930 = CONCAT44(uStack_24c,uStack_250);
      local_948 = local_268;
      ppppuStack_940 = ppppuStack_260;
      local_928 = local_248;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      ppppuVar13 = local_270;
      if (ppppuVar12 == (undefined8 ****)0xfffffffffffffffe) {
        uVar5 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar8 = 1;
        goto LAB_14010933e;
      }
    }
    else {
      FUN_140469a10(local_678,local_240,0x1d8);
      ppppuStack_6a0 = local_268;
      ppppuStack_698 = ppppuStack_260;
      uStack_690 = CONCAT44(uStack_254,local_258);
      uStack_688 = CONCAT44(uStack_24c,uStack_250);
      local_680 = local_248;
      local_6b8 = ppppuVar13;
      local_6a8 = ppppuVar10;
      ppppuStack_6b0 = ppppuVar12;
      FUN_1401093f9(&local_960,&local_6b8);
      if (local_960 == (undefined8 ****)0xffffffffffffffff) {
        ppppuVar12 = (undefined8 ****)0xffffffffffffffff;
        ppppuVar13 = local_958;
      }
      else {
        local_948 = local_958;
        ppppuStack_940 = ppppuStack_950;
        ppppuVar12 = (undefined8 ****)&DAT_8000000000000000;
        ppppuVar13 = local_960;
      }
      FUN_1400849c3(&local_6b8);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (ppppuVar12 == (undefined8 ****)0xffffffffffffffff) {
      local_8f0 = (undefined8 ****)FUN_140361f10(0,0x80);
      if (local_8f0 == (undefined8 ****)0x0) {
        FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_8f8 = (undefined8 ****)&DAT_00000080;
      local_8e8 = (undefined8 ****)0x0;
      if (((uint)((ulonglong)ppppuVar13 >> 0x34) & 0x7ff) < 0x7ff) {
        pcVar7 = (char *)&local_6b8;
        pcVar9 = (char *)FUN_140437cc1(ppppuVar13,pcVar7);
      }
      else {
        pcVar7 = "null";
        pcVar9 = "{";
      }
      FUN_14004d488(&local_8f8,pcVar7,pcVar9);
      if (local_8f8 == (undefined8 ****)0xffffffffffffffff) {
        local_6b8 = (undefined8 ****)0x8000000000000005;
        ppppuStack_6b0 = local_8f0;
        goto LAB_140109156;
      }
      uVar8 = 0;
      cVar4 = '\0';
      ppppuVar10 = local_8e8;
      ppppuVar13 = local_8f0;
      ppppuVar12 = local_8f8;
    }
    else {
      local_6a8 = local_948;
      ppppuStack_6a0 = ppppuStack_940;
      ppppuStack_698 = local_938;
      uStack_690 = lStack_930;
      uStack_688 = local_928;
      local_6b8 = ppppuVar12;
      ppppuStack_6b0 = ppppuVar13;
LAB_140109156:
      local_8f8 = &local_960;
      local_960 = (undefined8 ****)0x0;
      local_958 = (undefined8 ****)0x1;
      ppppuStack_950 = (undefined8 ****)0x0;
      local_8e8 = (undefined8 ****)0x60000020;
      local_8f0 = (undefined8 ****)&PTR_DAT_140542088;
      cVar4 = FUN_1403be485();
      ppppuVar10 = ppppuStack_950;
      ppppuVar13 = local_958;
      ppppuVar12 = local_960;
      if (cVar4 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_961,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_1400827b6(&local_6b8);
      cVar4 = '\x03';
      uVar8 = 1;
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(ppppuVar1);
    uVar11 = 0;
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(ppppuVar1);
  local_6d1 = (undefined1)(uVar11 >> 0x30);
  local_6d3 = (undefined2)(uVar11 >> 0x20);
  local_6d7 = (undefined4)uVar11;
  local_6e0 = uVar8;
  local_6d8 = cVar4;
  local_6d0 = ppppuVar12;
  local_6c8 = ppppuVar13;
  local_6c0 = ppppuVar10;
  FUN_140469a10(&local_280,param_1,0x168);
  local_6a8 = *(undefined8 *****)(param_1 + 0x178);
  local_6b8 = *(undefined8 *****)(param_1 + 0x168);
  ppppuStack_6b0 = *(undefined8 *****)(param_1 + 0x170);
  FUN_14009f6b9(&local_280,*(undefined8 *)(param_1 + 0x180),&local_6e0,&local_6b8,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar5 = 1;
  uVar8 = 0;
LAB_14010933e:
  *(undefined1 *)(param_1 + 0x1330) = uVar5;
  return uVar8;
}


