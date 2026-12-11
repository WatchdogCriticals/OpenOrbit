// FUN_140289288 @ 140289288 size=623

void FUN_140289288(longlong param_1)

{
  code *pcVar1;
  undefined5 uVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined8 in_stack_fffffffffffffb78;
  undefined4 uVar5;
  undefined1 local_471;
  undefined8 local_470;
  char *pcStack_468;
  undefined8 local_460;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined8 local_450;
  undefined **local_448;
  char *pcStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined4 *local_428;
  undefined8 local_420;
  undefined8 local_410;
  char *local_408;
  undefined8 uStack_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  longlong local_3d8;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  longlong local_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined1 local_3a8 [360];
  undefined1 local_240 [24];
  undefined8 local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 local_218 [512];
  
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffb78 >> 0x20);
  FUN_140469a10(local_218,param_1,0x200);
  FUN_140469a10(local_3a8,param_1 + 0x200,400);
  local_3e8 = *(undefined8 *)(param_1 + 0x3a0);
  local_428 = &local_3f8;
  local_3f8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3f4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3f0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3ec = *(undefined4 *)(param_1 + 0x39c);
  local_420 = 0;
  local_450 = "brightness_refresh";
  local_448 = (undefined **)0x12;
  pcStack_440 = "b";
  local_438 = 1;
  uStack_430 = local_218;
  FUN_14028d911(&local_470);
  if ((char)local_470 == -1) {
    local_450 = (char *)0xffffffffffffffff;
    FUN_14028d960(&local_3d8,pcStack_468);
    if (local_3d8 == -1) {
      local_450 = (char *)CONCAT71(local_450._1_7_,0xff);
    }
    else {
      local_3c0 = local_3d8;
      local_3b8 = local_3d0;
      uStack_3b4 = uStack_3cc;
      uStack_3b0 = uStack_3c8;
      uStack_3ac = uStack_3c4;
      FUN_14009f58d(&local_450);
      if ((char)local_450 == -1) {
        local_410 = local_448;
        local_470 = 0;
        pcStack_468 = (char *)0x1;
        local_460 = 0;
        pcStack_440 = (char *)0x60000020;
        local_448 = &PTR_DAT_140542088;
        local_450 = (char *)&local_470;
        cVar3 = FUN_14034e2be();
        ppuVar4 = (undefined **)local_470;
        if (cVar3 != '\0') {
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_471,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        local_408 = pcStack_468;
        uStack_400 = local_460;
        FUN_140068999(&local_410);
        local_450._0_1_ = '\x03';
      }
      else {
        uVar5 = local_450._1_4_;
        uVar2 = CONCAT14(local_470._7_1_,local_450._4_4_);
        local_470 = CONCAT44((int)((uint5)uVar2 >> 8),uVar5);
        local_408 = pcStack_440;
        uStack_400 = local_438;
        ppuVar4 = local_448;
      }
      uVar5 = (undefined4)local_470;
      local_450._0_5_ = CONCAT41(uVar5,(char)local_450);
      local_450 = (char *)CONCAT44(local_470._3_4_,(undefined4)local_450);
      pcStack_440 = local_408;
      local_438 = uStack_400;
      local_448 = ppuVar4;
    }
    FUN_14022f3fe(local_3a8,&local_450);
  }
  else {
    local_438 = local_460;
    uStack_430 = (undefined1 *)CONCAT44(uStack_454,uStack_458);
    local_448 = (undefined **)local_470;
    pcStack_440 = pcStack_468;
    local_450 = (char *)0x1;
    FUN_14009f6b9(param_1 + 0x200,local_228,&local_450,local_240,CONCAT44(uVar5,local_220),local_21c
                 );
  }
  FUN_1400855b0(&local_3f8);
  FUN_140085521(local_218);
  return;
}


