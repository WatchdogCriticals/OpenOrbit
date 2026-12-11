// FUN_140240619 @ 140240619 size=432

void FUN_140240619(longlong param_1)

{
  longlong lVar1;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined8 local_588;
  undefined4 local_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 local_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  char *local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined4 *local_530;
  undefined8 local_528;
  int local_518 [2];
  undefined4 local_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 local_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined1 local_3b0 [360];
  undefined1 local_248 [24];
  undefined8 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [512];
  
  FUN_140469a10(local_220,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3b0,lVar1,400);
  local_588 = *(undefined8 *)(param_1 + 0x3a0);
  local_598 = *(undefined4 *)(param_1 + 0x390);
  uStack_594 = *(undefined4 *)(param_1 + 0x394);
  uStack_590 = *(undefined4 *)(param_1 + 0x398);
  uStack_58c = *(undefined4 *)(param_1 + 0x39c);
  FUN_140084eba(local_518,param_1);
  if (local_518[0] == -1) {
    local_540 = CONCAT44(uStack_4fc,local_500);
    uStack_538 = (undefined1 *)CONCAT44(uStack_4f4,uStack_4f8);
    local_550 = CONCAT44(uStack_50c,local_510);
    uStack_548 = (char *)CONCAT44(uStack_504,uStack_508);
    local_558 = (char *)0x1;
    FUN_14009f6b9(lVar1,local_230,&local_558,local_248,local_228,local_224);
  }
  else {
    local_528 = 0;
    local_558 = "set_as_window";
    local_550 = 0x1d;
    uStack_548 = "r";
    local_540 = 3;
    local_530 = &local_598;
    uStack_538 = local_220;
    FUN_1400cf3d2(&local_578);
    if ((char)local_578 == -1) {
      FUN_140084d02(local_518);
      local_558 = (char *)CONCAT71(local_558._1_7_,0xff);
      FUN_14022f3fe(lVar1);
    }
    else {
      local_540 = CONCAT44(uStack_564,local_568);
      uStack_538 = (undefined1 *)CONCAT44(uStack_55c,uStack_560);
      local_550 = CONCAT44(uStack_574,local_578);
      uStack_548 = (char *)CONCAT44(uStack_56c,uStack_570);
      local_558 = (char *)0x1;
      FUN_14009f6b9(lVar1,local_230,&local_558,local_248,local_228,local_224);
      FUN_140084d02(local_518);
    }
  }
  FUN_1400855b0(&local_598);
  FUN_140085521(local_220);
  return;
}


