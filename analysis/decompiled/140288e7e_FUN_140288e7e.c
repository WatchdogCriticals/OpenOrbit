// FUN_140288e7e @ 140288e7e size=1034

void FUN_140288e7e(longlong param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined3 uVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  char **ppcVar12;
  undefined1 *puVar13;
  undefined8 in_stack_fffffffffffffae8;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined1 local_501;
  undefined8 local_500;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined1 local_4e8;
  undefined7 uStack_4e7;
  char *pcStack_4e0;
  char *local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined1 *puStack_4b8;
  undefined4 *local_4b0;
  undefined8 local_4a8;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  char local_464;
  char local_458 [8];
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined3 local_448;
  undefined4 uStack_445;
  undefined1 uStack_441;
  undefined7 uStack_440;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined8 local_3f8;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 local_258 [544];
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffae8 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  FUN_140469a10(local_3e8,param_1 + 0x200,400);
  local_3f8 = *(undefined8 *)(param_1 + 0x3a0);
  local_4b0 = &local_408;
  local_408 = *(undefined4 *)(param_1 + 0x390);
  uStack_404 = *(undefined4 *)(param_1 + 0x394);
  uStack_400 = *(undefined4 *)(param_1 + 0x398);
  uStack_3fc = *(undefined4 *)(param_1 + 0x39c);
  local_4a8 = 0;
  local_4d8 = "brightness_state";
  local_4d0 = (char *)0x10;
  uStack_4c8 = "b";
  local_4c0 = 1;
  puStack_4b8 = local_258;
  FUN_14028d911(&local_498);
  if ((char)local_498 != -1) {
    local_4c0 = CONCAT44(uStack_484,local_488);
    puStack_4b8 = (undefined1 *)CONCAT44(uStack_47c,uStack_480);
    ppcVar12 = &local_4d8;
    local_4d0 = (char *)CONCAT44(uStack_494,local_498);
    uStack_4c8 = (char *)CONCAT44(uStack_48c,uStack_490);
    puVar13 = local_280;
    local_4d8 = (char *)0x1;
    uVar14 = CONCAT44(uVar15,local_260);
    uVar10 = local_268;
    goto LAB_1402891e2;
  }
  FUN_140193de0(&local_4d8,CONCAT44(uStack_48c,uStack_490));
  pcVar8 = local_4d0;
  uVar11 = CONCAT71((int7)((ulonglong)&local_498 >> 8),(undefined1)uStack_4c8);
  FUN_1401dda0f(&local_500,*(undefined8 *)(local_4d0 + 0x10),*(undefined8 *)(local_4d0 + 0x18));
  uVar1 = *(undefined4 *)(pcVar8 + 0x38);
  if (*(longlong *)(pcVar8 + 0x20) == -1) {
    local_4d8 = (char *)0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_4d8,*(undefined8 *)(pcVar8 + 0x28),*(undefined8 *)(pcVar8 + 0x30));
  }
  cVar7 = pcVar8[0x3c];
  local_428 = local_4f0;
  uStack_424 = uStack_4ec;
  local_438 = (undefined4)local_500;
  uStack_434 = local_500._4_4_;
  uStack_430 = uStack_4f8;
  uStack_42c = uStack_4f4;
  uStack_420 = local_4d8;
  local_418 = local_4d0;
  uStack_410 = uStack_4c8;
  FUN_1400246e3(pcVar8,uVar11 & 0xffffffff);
  local_478 = (undefined4)local_418;
  uStack_474 = local_418._4_4_;
  uStack_470 = (undefined4)uStack_410;
  uStack_46c = uStack_410._4_4_;
  local_488 = local_428;
  uStack_484 = uStack_424;
  uStack_480 = (undefined4)uStack_420;
  uStack_47c = uStack_420._4_4_;
  local_498 = local_438;
  uStack_494 = uStack_434;
  uStack_490 = uStack_430;
  uStack_48c = uStack_42c;
  uVar10 = *(undefined8 *)(param_1 + 0x380);
  local_468 = uVar1;
  local_464 = cVar7;
  if (CONCAT44(uStack_434,local_438) == -1) {
    local_4e8 = SUB81(uStack_420,0);
    uStack_4e7 = (undefined7)((ulonglong)uStack_420 >> 8);
    pcStack_4e0 = local_418;
    uStack_4f8 = uStack_430;
    uStack_4f4 = uStack_42c;
    local_4f0 = local_428;
    uStack_4ec = uStack_424;
LAB_1402891b3:
    local_500 = (char **)0x1;
  }
  else {
    pcVar8 = (char *)FUN_140361f10(0,0x80);
    if (pcVar8 == (char *)0x0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_4d8 = (char *)0x80;
    uStack_4c8 = (char *)0x0;
    local_500 = &local_4d8;
    local_4d0 = pcVar8;
    pcVar9 = (char *)FUN_1401ddebd(&local_498);
    pcStack_4e0 = uStack_4c8;
    pcVar3 = local_4d0;
    pcVar8 = local_4d8;
    if (pcVar9 != (char *)0x0) {
      FUN_1400011d8(local_4d8,local_4d0,1,1);
LAB_1402890ea:
      FUN_1401dde06(&local_498);
      local_4d8 = (char *)0x8000000000000005;
      local_500 = (char **)local_458;
      local_458[0] = '\0';
      local_458[1] = '\0';
      local_458[2] = '\0';
      local_458[3] = '\0';
      local_458[4] = '\0';
      local_458[5] = '\0';
      local_458[6] = '\0';
      local_458[7] = '\0';
      uStack_450 = 1;
      uStack_44c = 0;
      local_448 = 0;
      uStack_445 = 0;
      uStack_441 = 0;
      local_4f0 = 0x60000020;
      uStack_4ec = 0;
      uStack_4f8 = 0x40542088;
      uStack_4f4 = 1;
      local_4d0 = pcVar9;
      cVar7 = FUN_1403be485();
      uVar6 = local_448;
      uVar5 = uStack_44c;
      uVar4 = uStack_450;
      uVar1 = local_458._4_4_;
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_501,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar14 = CONCAT17(uStack_441,CONCAT43(uStack_445,local_448));
      local_458[7] = local_458[0];
      uStack_450._3_1_ = (undefined1)uVar1;
      uStack_450 = CONCAT13(uStack_450._3_1_,local_458._1_3_);
      uStack_44c._3_1_ = (undefined1)uVar4;
      uStack_44c = CONCAT13(uStack_44c._3_1_,SUB43(uVar1,1));
      local_448 = (undefined3)((uint)uVar4 >> 8);
      uStack_445 = uVar5;
      uStack_441 = (undefined1)uVar6;
      uStack_440 = (undefined7)((ulonglong)uVar14 >> 8);
      FUN_1400827b6(&local_4d8);
      pcStack_4e0 = (char *)CONCAT71(uStack_440,uStack_441);
      uStack_4f8 = CONCAT31(local_458._0_3_,3);
      uStack_4f4._1_3_ = local_458._4_3_;
      uStack_4f4 = CONCAT31(uStack_4f4._1_3_,local_458[3]);
      local_4f0._1_3_ = (undefined3)uStack_450;
      local_4f0 = CONCAT31(local_4f0._1_3_,local_458[7]);
      uStack_4ec._1_3_ = (undefined3)uStack_44c;
      uStack_4ec = CONCAT31(uStack_4ec._1_3_,(char)((uint)uStack_450 >> 0x18));
      local_4e8 = uStack_44c._3_1_;
      uStack_4e7 = (undefined7)(CONCAT44(uStack_445,CONCAT31(local_448,uStack_44c._3_1_)) >> 8);
      goto LAB_1402891b3;
    }
    pcVar9 = local_4d0;
    if (local_4d8 == (char *)0xffffffffffffffff) goto LAB_1402890ea;
    FUN_1401dde06(&local_498);
    local_4f0 = SUB84(pcVar8,0);
    uStack_4ec = (undefined4)((ulonglong)pcVar8 >> 0x20);
    local_4e8 = SUB81(pcVar3,0);
    uStack_4e7 = (undefined7)((ulonglong)pcVar3 >> 8);
    local_500 = (char **)0x0;
    uStack_4f8 = 0;
    uStack_4f4 = 0;
  }
  puVar13 = (undefined1 *)(param_1 + 0x368);
  local_25c = *(undefined4 *)(param_1 + 0x38c);
  uVar14 = CONCAT44(uVar15,*(undefined4 *)(param_1 + 0x388));
  ppcVar12 = (char **)&local_500;
LAB_1402891e2:
  FUN_14009f6b9(param_1 + 0x200,uVar10,ppcVar12,puVar13,uVar14,local_25c);
  FUN_1400855b0(&local_408);
  FUN_140085521(local_258);
  return;
}


