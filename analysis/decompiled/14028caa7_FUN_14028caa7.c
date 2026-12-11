// FUN_14028caa7 @ 14028caa7 size=204

void FUN_14028caa7(longlong param_1)

{
  longlong lVar1;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int local_240 [2];
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_1a8 [360];
  undefined1 local_40 [24];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_1a8,lVar1,400);
  FUN_1400b2983(local_240,param_1);
  if (local_240[0] == -1) {
    local_250 = local_228;
    uStack_24c = uStack_224;
    uStack_248 = uStack_220;
    uStack_244 = uStack_21c;
    local_260 = local_238;
    uStack_25c = uStack_234;
    uStack_258 = uStack_230;
    uStack_254 = uStack_22c;
    local_268 = 1;
    FUN_14009f6b9(lVar1,local_28,&local_268,local_40,local_20,local_1c);
  }
  else {
    FUN_14022f9d6(local_240,0);
    FUN_14007ea27(local_240);
    local_268 = CONCAT71(local_268._1_7_,0xff);
    FUN_14022f3fe(lVar1);
  }
  FUN_1400855b0(param_1 + 0x390);
  FUN_140085521(param_1);
  return;
}


