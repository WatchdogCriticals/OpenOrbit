// FUN_140286e8f @ 140286e8f size=992

void FUN_140286e8f(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined5 uVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  undefined8 in_stack_fffffffffffffaa8;
  undefined4 uVar7;
  undefined1 local_541;
  undefined8 local_540;
  undefined8 ****ppppuStack_538;
  undefined8 ****local_530;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 local_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 ****ppppuStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined8 local_4b8;
  undefined8 ****local_4a8;
  undefined8 ****ppppuStack_4a0;
  undefined8 local_498;
  undefined8 ****local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 ****local_478;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined8 local_448;
  undefined8 ****local_440;
  undefined8 ****ppppuStack_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  longlong local_3c0;
  undefined1 local_3b0 [360];
  undefined1 local_248 [24];
  undefined8 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [512];
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffaa8 >> 0x20);
  FUN_140469a10(local_220,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3b0,lVar1,400);
  local_4b8 = *(undefined8 *)(param_1 + 0x3a0);
  local_4c8 = *(undefined4 *)(param_1 + 0x390);
  uStack_4c4 = *(undefined4 *)(param_1 + 0x394);
  uStack_4c0 = *(undefined4 *)(param_1 + 0x398);
  uStack_4bc = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(&local_448,param_1);
  if ((int)local_448 == -1) {
    uStack_4f0 = (undefined8 ****)CONCAT44(uStack_42c,uStack_430);
    uStack_4e8 = (undefined1 *)CONCAT44(uStack_424,uStack_428);
    ppppuStack_500 = local_440;
    uStack_4f8 = (char *)ppppuStack_438;
    local_508 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_230,&local_508,local_248,CONCAT44(uVar7,local_228),local_224);
    goto LAB_14028721c;
  }
  local_4d8 = 0;
  local_508 = "ai_open_account";
  ppppuStack_500 = (undefined8 ****)&DAT_0000000f;
  uStack_4f8 = "provider";
  uStack_4f0 = (undefined8 ****)&DAT_00000008;
  local_4e0 = &local_4c8;
  uStack_4e8 = local_220;
  FUN_1401937c4(&local_478);
  if ((char)local_478 != -1) {
    uStack_4f0 = (undefined8 ****)CONCAT44(uStack_464,local_468);
    uStack_4e8 = (undefined1 *)CONCAT44(uStack_45c,uStack_460);
    ppppuStack_500 = local_478;
    uStack_4f8 = (char *)CONCAT44(uStack_46c,uStack_470);
    local_508 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_230,&local_508,local_248,CONCAT44(uVar7,local_228),local_224);
    FUN_14007ea27(&local_448);
    goto LAB_14028721c;
  }
  uVar5 = (ulonglong)local_478 >> 8 & 0xff;
  FUN_1400b449a(*(undefined8 *)(local_3c0 + 0x14b8));
  FUN_1400bee14(&local_540,&DAT_14057a7cc + *(int *)(&DAT_14057a7cc + uVar5 * 4),
                (&DAT_14057a7c8)[uVar5]);
  if (local_540 == (undefined8 ****)0xffffffffffffffff) {
    FUN_14007ea27(&local_448);
LAB_14028716f:
    local_508 = (char *)CONCAT71(local_508._1_7_,0xff);
  }
  else {
    local_4d8 = local_510;
    uStack_4e8 = (undefined1 *)CONCAT44(uStack_51c,local_520);
    local_4e0 = (undefined4 *)CONCAT44(uStack_514,uStack_518);
    uStack_4f8 = (char *)local_530;
    uStack_4f0 = (undefined8 ****)CONCAT44(uStack_524,uStack_528);
    local_508 = (char *)local_540;
    ppppuStack_500 = ppppuStack_538;
    local_4a8 = &local_490;
    local_490 = (undefined8 ****)0x0;
    local_488 = 1;
    uStack_480 = 0;
    local_498 = 0x60000020;
    ppppuStack_4a0 = (undefined8 ****)&PTR_DAT_140542088;
    cVar4 = FUN_1403c450c();
    ppppuVar6 = local_490;
    if (cVar4 != '\0') {
LAB_140287244:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_541,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_458 = (undefined4)local_488;
    uStack_454 = local_488._4_4_;
    uStack_450 = (undefined4)uStack_480;
    uStack_44c = uStack_480._4_4_;
    FUN_1400b049c(&local_540);
    FUN_14007ea27(&local_448);
    if (ppppuVar6 == (undefined8 ****)0xffffffffffffffff) goto LAB_14028716f;
    local_478 = ppppuVar6;
    uStack_470 = local_458;
    uStack_46c = uStack_454;
    local_468 = uStack_450;
    uStack_464 = uStack_44c;
    FUN_14009f58d(&local_448);
    if ((char)local_448 == -1) {
      local_490 = local_440;
      local_540 = (undefined8 ****)0x0;
      ppppuStack_538 = (undefined8 ****)0x1;
      local_530 = (undefined8 ****)0x0;
      ppppuStack_438 = (undefined8 ****)0x60000020;
      local_440 = (undefined8 ****)&PTR_DAT_140542088;
      local_448 = &local_540;
      cVar4 = FUN_14034e2be();
      ppppuVar6 = local_540;
      if (cVar4 != '\0') goto LAB_140287244;
      local_4a8 = ppppuStack_538;
      ppppuStack_4a0 = local_530;
      FUN_140068999(&local_490);
      cVar4 = '\x03';
    }
    else {
      uVar7 = local_448._1_4_;
      uVar3 = CONCAT14(local_540._7_1_,local_448._4_4_);
      local_540 = (undefined8 ****)CONCAT44((int)((uint5)uVar3 >> 8),uVar7);
      ppppuStack_4a0 = (undefined8 ****)CONCAT44(uStack_42c,uStack_430);
      local_4a8 = ppppuStack_438;
      ppppuVar6 = local_440;
      cVar4 = (char)local_448;
    }
    uVar7 = (undefined4)local_540;
    local_508._0_5_ = CONCAT41(uVar7,cVar4);
    local_508 = (char *)CONCAT44(local_540._3_4_,(undefined4)local_508);
    uStack_4f8 = (char *)local_4a8;
    uStack_4f0 = ppppuStack_4a0;
    ppppuStack_500 = ppppuVar6;
  }
  FUN_14022f3fe(local_3b0,&local_508);
LAB_14028721c:
  FUN_1400855b0(&local_4c8);
  FUN_140085521(local_220);
  return;
}


