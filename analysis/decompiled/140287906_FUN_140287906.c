// FUN_140287906 @ 140287906 size=237

void FUN_140287906(longlong param_1)

{
  longlong lVar1;
  int local_290 [2];
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  longlong local_208;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 local_1a8 [360];
  undefined1 local_40 [24];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_1a8,lVar1,400);
  FUN_1400b2983(local_290,param_1);
  if (local_290[0] == -1) {
    local_1e0 = local_278;
    uStack_1dc = uStack_274;
    uStack_1d8 = uStack_270;
    uStack_1d4 = uStack_26c;
    local_1f0 = local_288;
    uStack_1ec = uStack_284;
    uStack_1e8 = uStack_280;
    uStack_1e4 = uStack_27c;
    local_1f8 = 1;
    FUN_14009f6b9(lVar1,local_28,&local_1f8,local_40,local_20,local_1c);
  }
  else {
    local_1f8 = 0x8000000000000007;
    FUN_14028e949(*(undefined8 *)(local_208 + 0x14b8));
    FUN_14007ea27(local_290);
    local_290[0] = CONCAT31(local_290[0]._1_3_,0xff);
    FUN_14022f3fe(lVar1,local_290);
  }
  FUN_1400855b0(param_1 + 0x390);
  FUN_140085521(param_1);
  return;
}


