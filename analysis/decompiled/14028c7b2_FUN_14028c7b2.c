// FUN_14028c7b2 @ 14028c7b2 size=757

void FUN_14028c7b2(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined5 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 in_stack_fffffffffffffad8;
  undefined4 uVar6;
  undefined1 local_511;
  undefined8 local_510;
  char *pcStack_508;
  undefined8 local_500;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined4 *local_4c8;
  undefined8 local_4c0;
  undefined8 local_4b0;
  char *local_4a8;
  undefined8 uStack_4a0;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  longlong local_478;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  longlong local_460;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  int local_448 [2];
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 local_3b0 [360];
  undefined1 local_248 [24];
  undefined8 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [512];
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffad8 >> 0x20);
  FUN_140469a10(local_220,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3b0,lVar1,400);
  local_488 = *(undefined8 *)(param_1 + 0x3a0);
  local_498 = *(undefined4 *)(param_1 + 0x390);
  uStack_494 = *(undefined4 *)(param_1 + 0x394);
  uStack_490 = *(undefined4 *)(param_1 + 0x398);
  uStack_48c = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(local_448,param_1);
  if (local_448[0] == -1) {
    local_4d8 = CONCAT44(uStack_42c,local_430);
    uStack_4d0 = (undefined1 *)CONCAT44(uStack_424,uStack_428);
    local_4e8 = (undefined **)CONCAT44(uStack_43c,local_440);
    uStack_4e0 = (char *)CONCAT44(uStack_434,uStack_438);
    local_4f0 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_230,&local_4f0,local_248,CONCAT44(uVar6,local_228),local_224);
  }
  else {
    local_4c0 = 0;
    local_4f0 = "timer_dismiss";
    local_4e8 = (undefined **)0xd;
    uStack_4e0 = "id";
    local_4d8 = 2;
    local_4c8 = &local_498;
    uStack_4d0 = local_220;
    FUN_1401913a7(&local_510);
    if ((char)local_510 == -1) {
      FUN_14028cc46(&local_478,local_448,pcStack_508);
      if (local_478 == -1) {
        local_4f0 = (char *)CONCAT71(local_4f0._1_7_,0xff);
      }
      else {
        local_460 = local_478;
        local_458 = local_470;
        uStack_454 = uStack_46c;
        uStack_450 = uStack_468;
        uStack_44c = uStack_464;
        FUN_14009f58d(&local_4f0);
        if ((char)local_4f0 == -1) {
          local_4b0 = local_4e8;
          local_510 = 0;
          pcStack_508 = (char *)0x1;
          local_500 = 0;
          uStack_4e0 = (char *)0x60000020;
          local_4e8 = &PTR_DAT_140542088;
          local_4f0 = (char *)&local_510;
          cVar4 = FUN_14034e2be();
          uVar5 = local_510;
          if (cVar4 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_511,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          local_4a8 = pcStack_508;
          uStack_4a0 = local_500;
          FUN_140068999(&local_4b0);
          local_4f0._0_1_ = '\x03';
        }
        else {
          uVar6 = local_4f0._1_4_;
          uVar3 = CONCAT14(local_510._7_1_,local_4f0._4_4_);
          local_510 = CONCAT44((int)((uint5)uVar3 >> 8),uVar6);
          local_4a8 = uStack_4e0;
          uStack_4a0 = local_4d8;
          uVar5 = local_4e8;
        }
        uVar6 = (undefined4)local_510;
        local_4f0._0_5_ = CONCAT41(uVar6,(char)local_4f0);
        local_4f0 = (char *)CONCAT44(local_510._3_4_,(undefined4)local_4f0);
        uStack_4e0 = local_4a8;
        local_4d8 = uStack_4a0;
        local_4e8 = (undefined **)uVar5;
      }
      FUN_14022f3fe(local_3b0,&local_4f0);
    }
    else {
      local_4d8 = local_500;
      uStack_4d0 = (undefined1 *)CONCAT44(uStack_4f4,uStack_4f8);
      local_4e8 = (undefined **)local_510;
      uStack_4e0 = pcStack_508;
      local_4f0 = (char *)0x1;
      FUN_14009f6b9(lVar1,local_230,&local_4f0,local_248,CONCAT44(uVar6,local_228),local_224);
      FUN_14007ea27(local_448);
    }
  }
  FUN_1400855b0(&local_498);
  FUN_140085521(local_220);
  return;
}


