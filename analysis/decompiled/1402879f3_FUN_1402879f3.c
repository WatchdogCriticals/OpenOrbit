// FUN_1402879f3 @ 1402879f3 size=492

void FUN_1402879f3(longlong param_1)

{
  longlong lVar1;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined8 local_4c8;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  char *local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined4 *local_470;
  undefined8 local_468;
  int local_448 [2];
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 local_430;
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
  
  FUN_140469a10(local_220,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3b0,lVar1,400);
  local_4c8 = *(undefined8 *)(param_1 + 0x3a0);
  local_4d8 = *(undefined4 *)(param_1 + 0x390);
  uStack_4d4 = *(undefined4 *)(param_1 + 0x394);
  uStack_4d0 = *(undefined4 *)(param_1 + 0x398);
  uStack_4cc = *(undefined4 *)(param_1 + 0x39c);
  FUN_1400b2983(local_448,param_1);
  if (local_448[0] == -1) {
    local_480 = CONCAT44(uStack_42c,local_430);
    uStack_478 = (undefined1 *)CONCAT44(uStack_424,uStack_428);
    local_490 = CONCAT44(uStack_43c,local_440);
    uStack_488 = (char *)CONCAT44(uStack_434,uStack_438);
    local_498 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_230,&local_498,local_248,local_228,local_224);
  }
  else {
    local_468 = 0;
    local_498 = "bt_scan";
    local_490 = 7;
    uStack_488 = "start";
    local_480 = 5;
    local_470 = &local_4d8;
    uStack_478 = local_220;
    FUN_1400e7956(&local_4b8);
    if ((char)local_4b8 == -1) {
      local_498 = (char *)0x8000000000000005;
      if (local_4b8._1_1_ != '\0') {
        local_498 = (char *)0x8000000000000004;
      }
      FUN_14028e949(*(undefined8 *)(local_3c0 + 0x14b8));
      FUN_14007ea27(local_448);
      local_448[0] = CONCAT31(local_448[0]._1_3_,0xff);
      FUN_14022f3fe(lVar1,local_448);
    }
    else {
      local_480 = CONCAT44(uStack_4a4,local_4a8);
      uStack_478 = (undefined1 *)CONCAT44(uStack_49c,uStack_4a0);
      local_490 = CONCAT44(uStack_4b4,local_4b8);
      uStack_488 = (char *)CONCAT44(uStack_4ac,uStack_4b0);
      local_498 = (char *)0x1;
      FUN_14009f6b9(lVar1,local_230,&local_498,local_248,local_228,local_224);
      FUN_14007ea27(local_448);
    }
  }
  FUN_1400855b0(&local_4d8);
  FUN_140085521(local_220);
  return;
}


