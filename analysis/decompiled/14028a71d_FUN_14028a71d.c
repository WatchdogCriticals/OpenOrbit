// FUN_14028a71d @ 14028a71d size=1072

void FUN_14028a71d(longlong param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined3 uVar6;
  char cVar7;
  longlong *plVar8;
  undefined8 **ppuVar9;
  undefined8 ***pppuVar10;
  undefined8 ****ppppuVar11;
  ulonglong uVar12;
  undefined8 ****ppppuVar13;
  undefined1 *puVar14;
  undefined8 ***pppuVar15;
  undefined8 in_stack_fffffffffffffb18;
  undefined4 uVar17;
  undefined8 uVar16;
  undefined1 local_4c9;
  undefined8 ****local_4c8;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 uStack_4b0;
  undefined7 uStack_4af;
  undefined8 ****ppppuStack_4a8;
  undefined8 ****local_4a0;
  undefined8 local_498;
  undefined8 ****local_490;
  undefined8 ***local_488;
  undefined8 uStack_480;
  undefined8 ***local_478;
  undefined8 ****ppppuStack_470;
  undefined4 *local_468;
  undefined8 local_460;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined3 local_440;
  undefined4 uStack_43d;
  undefined1 uStack_439;
  undefined7 uStack_438;
  longlong local_430;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 **local_418;
  undefined8 ****ppppuStack_410;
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
  undefined8 ***local_258 [42];
  longlong local_108;
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffb18 >> 0x20);
  ppppuVar11 = local_258;
  FUN_140469a10(ppppuVar11,param_1,0x200);
  FUN_140469a10(local_3e8,param_1 + 0x200,400);
  local_3f8 = *(undefined8 *)(param_1 + 0x3a0);
  local_468 = &local_408;
  local_408 = *(undefined4 *)(param_1 + 0x390);
  uStack_404 = *(undefined4 *)(param_1 + 0x394);
  uStack_400 = *(undefined4 *)(param_1 + 0x398);
  uStack_3fc = *(undefined4 *)(param_1 + 0x39c);
  local_460 = 0;
  local_490 = (undefined8 ****)0x1404f4b6c;
  local_488 = (undefined8 ***)0xc;
  uStack_480 = "timers";
  local_478 = (undefined8 ***)0x6;
  ppppuStack_470 = ppppuVar11;
  plVar8 = (longlong *)FUN_14027cab3(*(longlong *)(local_108 + 0x14b8) + 0x10);
  if (plVar8 == (longlong *)0x0) {
    ppppuVar11 = &local_4c8;
    FUN_140478bc1(ppppuVar11,&local_490,&uStack_480);
    if ((char)local_4c8 != -1) {
      local_478 = (undefined8 ***)CONCAT44(uStack_4b4,uStack_4b8);
      ppppuStack_470 = (undefined8 ****)CONCAT71(uStack_4af,uStack_4b0);
      ppppuVar11 = &local_490;
      local_488 = local_4c8;
      uStack_480 = (char *)CONCAT44(uStack_4bc,uStack_4c0);
      puVar14 = local_280;
      local_490 = (undefined8 ****)0x1;
      uVar16 = CONCAT44(uVar17,local_260);
      goto LAB_14028aa70;
    }
    plVar8 = (longlong *)CONCAT44(uStack_4bc,uStack_4c0);
  }
  FUN_140193de0(&local_490,*plVar8 + 0x30);
  pppuVar10 = local_488;
  uVar12 = CONCAT71((int7)((ulonglong)ppppuVar11 >> 8),(undefined1)uStack_480);
  ppuVar9 = (undefined8 **)FUN_1401f889a();
  pppuVar10[4] = ppuVar9;
  FUN_1401f8910(&local_430,pppuVar10[2],pppuVar10[3]);
  ppppuStack_410 = (undefined8 ****)pppuVar10[5];
  local_418 = ppuVar9;
  FUN_1400246e3(pppuVar10,uVar12 & 0xffffffff);
  uVar16 = *(undefined8 *)(param_1 + 0x380);
  if (local_430 == -1) {
    uStack_4b0 = SUB81(local_418,0);
    uStack_4af = (undefined7)((ulonglong)local_418 >> 8);
    ppppuStack_4a8 = ppppuStack_410;
    uStack_4c0 = local_428;
    uStack_4bc = uStack_424;
    uStack_4b8 = uStack_420;
    uStack_4b4 = uStack_41c;
    local_4c8 = (undefined8 ****)0x1;
    local_268 = uVar16;
  }
  else {
    pppuVar10 = (undefined8 ***)FUN_140361f10(0,0x80);
    if (pppuVar10 == (undefined8 ***)0x0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_490 = (undefined8 ****)&DAT_00000080;
    uStack_480 = (char *)0x0;
    local_4c8 = &local_490;
    local_488 = pppuVar10;
    pppuVar10 = (undefined8 ***)FUN_1401f91ba(&local_430);
    ppppuVar11 = local_490;
    local_498 = uVar16;
    if (pppuVar10 == (undefined8 ***)0x0) {
      pppuVar10 = local_488;
      if (local_490 == (undefined8 ****)0xffffffffffffffff) goto LAB_14028a8db;
      local_4a0 = (undefined8 ****)uStack_480;
      ppppuVar13 = (undefined8 ****)0xffffffffffffffff;
      bVar2 = true;
      pppuVar10 = (undefined8 ***)0x0;
      pppuVar15 = local_488;
    }
    else {
      FUN_1400011d8(local_490,local_488,1,1);
LAB_14028a8db:
      ppppuVar13 = (undefined8 ****)0x8000000000000005;
      bVar2 = false;
      pppuVar15 = pppuVar10;
    }
    FUN_1401f8ee9(CONCAT44(uStack_424,local_428),CONCAT44(uStack_41c,uStack_420));
    FUN_1400011d8(local_430,CONCAT44(uStack_424,local_428),8,0x58);
    if (bVar2) {
      uStack_4c0 = SUB84(pppuVar10,0);
      uStack_4bc = (undefined4)((ulonglong)pppuVar10 >> 0x20);
      uStack_4b8 = SUB84(ppppuVar11,0);
      uStack_4b4 = (undefined4)((ulonglong)ppppuVar11 >> 0x20);
      uStack_4b0 = SUB81(pppuVar15,0);
      uStack_4af = (undefined7)((ulonglong)pppuVar15 >> 8);
      ppppuStack_4a8 = local_4a0;
      local_4c8 = (undefined8 ****)0x0;
    }
    else {
      uStack_480 = (char *)ppppuVar11;
      ppppuStack_470 = local_4a0;
      local_4c8 = (undefined8 ****)&local_450;
      local_450 = 0;
      uStack_44c = 0;
      uStack_448 = 1;
      uStack_444 = 0;
      local_440 = 0;
      uStack_43d = 0;
      uStack_439 = 0;
      uStack_4b8 = 0x60000020;
      uStack_4b4 = 0;
      uStack_4c0 = 0x40542088;
      uStack_4bc = 1;
      local_490 = ppppuVar13;
      local_488 = pppuVar10;
      local_478 = pppuVar15;
      cVar7 = FUN_1403be485();
      uVar6 = local_440;
      uVar5 = uStack_444;
      uVar4 = uStack_448;
      uVar3 = uStack_44c;
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4c9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar16 = CONCAT17(uStack_439,CONCAT43(uStack_43d,local_440));
      uStack_44c._3_1_ = (undefined1)local_450;
      uStack_448._3_1_ = (undefined1)uVar3;
      uStack_448 = CONCAT13(uStack_448._3_1_,(int3)((uint)local_450 >> 8));
      uStack_444._3_1_ = (undefined1)uVar4;
      uStack_444 = CONCAT13(uStack_444._3_1_,(int3)((uint)uVar3 >> 8));
      local_440 = (undefined3)((uint)uVar4 >> 8);
      uStack_43d = uVar5;
      uStack_439 = (undefined1)uVar6;
      uStack_438 = (undefined7)((ulonglong)uVar16 >> 8);
      FUN_1400827b6(&local_490);
      ppppuStack_4a8 = (undefined8 ****)CONCAT71(uStack_438,uStack_439);
      uStack_4c0 = CONCAT31((int3)local_450,3);
      uStack_4bc._1_3_ = (undefined3)uStack_44c;
      uStack_4bc = CONCAT31(uStack_4bc._1_3_,(char)((uint)local_450 >> 0x18));
      uStack_4b8._1_3_ = (undefined3)uStack_448;
      uStack_4b8 = CONCAT31(uStack_4b8._1_3_,(char)((uint)uStack_44c >> 0x18));
      uStack_4b4._1_3_ = (undefined3)uStack_444;
      uStack_4b4 = CONCAT31(uStack_4b4._1_3_,(char)((uint)uStack_448 >> 0x18));
      uStack_4b0 = uStack_444._3_1_;
      uStack_4af = (undefined7)(CONCAT44(uStack_43d,CONCAT31(local_440,uStack_444._3_1_)) >> 8);
      local_4c8 = (undefined8 ****)0x1;
    }
    local_268 = local_498;
  }
  puVar14 = (undefined1 *)(param_1 + 0x368);
  local_25c = *(undefined4 *)(param_1 + 0x38c);
  uVar16 = CONCAT44(uVar17,*(undefined4 *)(param_1 + 0x388));
  ppppuVar11 = &local_4c8;
LAB_14028aa70:
  FUN_14009f6b9(param_1 + 0x200,local_268,ppppuVar11,puVar14,uVar16,local_25c);
  FUN_1400855b0(&local_408);
  FUN_140085521(local_258);
  return;
}


