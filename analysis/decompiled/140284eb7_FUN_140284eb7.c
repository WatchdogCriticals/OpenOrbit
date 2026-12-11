// FUN_140284eb7 @ 140284eb7 size=881

void FUN_140284eb7(longlong param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined3 uVar6;
  char cVar7;
  undefined1 **ppuVar8;
  undefined1 **ppuVar9;
  undefined8 uVar10;
  undefined1 ***pppuVar11;
  undefined1 *puVar12;
  undefined1 **ppuVar13;
  undefined1 **ppuVar14;
  undefined8 in_stack_fffffffffffffb18;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined1 local_4d1;
  char **local_4d0;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined1 uStack_4b8;
  undefined7 uStack_4b7;
  undefined1 **local_4b0;
  undefined1 **local_4a8;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined3 local_490;
  undefined4 uStack_48d;
  undefined1 uStack_489;
  undefined7 uStack_488;
  undefined1 **local_480;
  undefined1 **local_478;
  undefined8 uStack_470;
  undefined1 **local_468;
  undefined1 **ppuStack_460;
  undefined4 *local_458;
  undefined8 local_450;
  longlong local_440;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined1 local_428 [8];
  undefined1 **ppuStack_420;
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
  undefined1 *local_258 [67];
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffb18 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  FUN_140469a10(local_3e8,param_1 + 0x200,400);
  local_3f8 = *(undefined8 *)(param_1 + 0x3a0);
  local_458 = &local_408;
  local_408 = *(undefined4 *)(param_1 + 0x390);
  uStack_404 = *(undefined4 *)(param_1 + 0x394);
  uStack_400 = *(undefined4 *)(param_1 + 0x398);
  uStack_3fc = *(undefined4 *)(param_1 + 0x39c);
  local_450 = 0;
  local_480 = (undefined1 **)0x1404f49c6;
  local_478 = (undefined1 **)0xb;
  uStack_470 = "n";
  local_468 = (undefined1 **)0x1;
  ppuStack_460 = local_258;
  FUN_14028eda4(&local_4d0,&local_480);
  if ((char)local_4d0 != -1) {
    local_468 = (undefined1 **)CONCAT44(uStack_4bc,local_4c0);
    ppuStack_460 = (undefined1 **)CONCAT71(uStack_4b7,uStack_4b8);
    pppuVar11 = &local_480;
    local_478 = local_4d0;
    uStack_470 = (char *)CONCAT44(uStack_4c4,uStack_4c8);
    puVar12 = local_280;
    local_480 = (undefined1 **)0x1;
    uVar15 = CONCAT44(uVar16,local_260);
    uVar10 = local_268;
    goto LAB_1402851b8;
  }
  FUN_14018b299(&local_440,CONCAT44(uStack_4c4,uStack_4c8));
  uVar10 = *(undefined8 *)(param_1 + 0x380);
  if (local_440 == -1) {
    uStack_4b8 = local_428[0];
    uStack_4b7 = local_428._1_7_;
    local_4b0 = ppuStack_420;
    uStack_4c8 = local_438;
    uStack_4c4 = uStack_434;
    local_4c0 = uStack_430;
    uStack_4bc = uStack_42c;
LAB_140285189:
    local_4d0 = (undefined1 **)0x1;
  }
  else {
    ppuVar8 = (undefined1 **)FUN_140361f10(0,0x80);
    if (ppuVar8 == (undefined1 **)0x0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_480 = (undefined1 **)&DAT_00000080;
    uStack_470 = (char *)0x0;
    local_4d0 = (char **)&local_480;
    local_478 = ppuVar8;
    ppuVar9 = (undefined1 **)FUN_1401e9db8(&local_440);
    ppuVar8 = local_480;
    if (ppuVar9 == (undefined1 **)0x0) {
      ppuVar9 = local_478;
      if (local_480 == (undefined1 **)0xffffffffffffffff) goto LAB_14028505b;
      local_4a8 = (undefined1 **)uStack_470;
      ppuVar13 = (undefined1 **)0xffffffffffffffff;
      bVar2 = true;
      ppuVar9 = (undefined1 **)0x0;
      ppuVar14 = local_478;
    }
    else {
      FUN_1400011d8(local_480,local_478,1,1);
LAB_14028505b:
      ppuVar13 = (undefined1 **)0x8000000000000005;
      bVar2 = false;
      ppuVar14 = ppuVar9;
    }
    FUN_14018b2f7(&local_440);
    FUN_1401e7886(local_428);
    if (!bVar2) {
      uStack_470 = (char *)ppuVar8;
      ppuStack_460 = local_4a8;
      local_4d0 = (char **)&local_4a0;
      local_4a0 = 0;
      uStack_49c = 0;
      uStack_498 = 1;
      uStack_494 = 0;
      local_490 = 0;
      uStack_48d = 0;
      uStack_489 = 0;
      local_4c0 = 0x60000020;
      uStack_4bc = 0;
      uStack_4c8 = 0x40542088;
      uStack_4c4 = 1;
      local_480 = ppuVar13;
      local_478 = ppuVar9;
      local_468 = ppuVar14;
      cVar7 = FUN_1403be485();
      uVar6 = local_490;
      uVar5 = uStack_494;
      uVar4 = uStack_498;
      uVar3 = uStack_49c;
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4d1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar15 = CONCAT17(uStack_489,CONCAT43(uStack_48d,local_490));
      uStack_49c._3_1_ = (undefined1)local_4a0;
      uStack_498._3_1_ = (undefined1)uVar3;
      uStack_498 = CONCAT13(uStack_498._3_1_,(int3)((uint)local_4a0 >> 8));
      uStack_494._3_1_ = (undefined1)uVar4;
      uStack_494 = CONCAT13(uStack_494._3_1_,(int3)((uint)uVar3 >> 8));
      local_490 = (undefined3)((uint)uVar4 >> 8);
      uStack_48d = uVar5;
      uStack_489 = (undefined1)uVar6;
      uStack_488 = (undefined7)((ulonglong)uVar15 >> 8);
      FUN_1400827b6(&local_480);
      local_4b0 = (undefined1 **)CONCAT71(uStack_488,uStack_489);
      uStack_4c8 = CONCAT31((int3)local_4a0,3);
      uStack_4c4._1_3_ = (undefined3)uStack_49c;
      uStack_4c4 = CONCAT31(uStack_4c4._1_3_,(char)((uint)local_4a0 >> 0x18));
      local_4c0._1_3_ = (undefined3)uStack_498;
      local_4c0 = CONCAT31(local_4c0._1_3_,(char)((uint)uStack_49c >> 0x18));
      uStack_4bc._1_3_ = (undefined3)uStack_494;
      uStack_4bc = CONCAT31(uStack_4bc._1_3_,(char)((uint)uStack_498 >> 0x18));
      uStack_4b8 = uStack_494._3_1_;
      uStack_4b7 = (undefined7)(CONCAT44(uStack_48d,CONCAT31(local_490,uStack_494._3_1_)) >> 8);
      goto LAB_140285189;
    }
    uStack_4c8 = SUB84(ppuVar9,0);
    uStack_4c4 = (undefined4)((ulonglong)ppuVar9 >> 0x20);
    local_4c0 = SUB84(ppuVar8,0);
    uStack_4bc = (undefined4)((ulonglong)ppuVar8 >> 0x20);
    uStack_4b8 = SUB81(ppuVar14,0);
    uStack_4b7 = (undefined7)((ulonglong)ppuVar14 >> 8);
    local_4b0 = local_4a8;
    local_4d0 = (undefined1 **)0x0;
  }
  puVar12 = (undefined1 *)(param_1 + 0x368);
  local_25c = *(undefined4 *)(param_1 + 0x38c);
  uVar15 = CONCAT44(uVar16,*(undefined4 *)(param_1 + 0x388));
  pppuVar11 = &local_4d0;
LAB_1402851b8:
  FUN_14009f6b9(param_1 + 0x200,uVar10,pppuVar11,puVar12,uVar15,local_25c);
  FUN_1400855b0(&local_408);
  FUN_140085521(local_258);
  return;
}


