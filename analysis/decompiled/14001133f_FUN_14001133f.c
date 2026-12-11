// FUN_14001133f @ 14001133f size=134

void FUN_14001133f(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  if (param_3 == 0) {
    local_30 = 0;
    local_28 = 1;
    local_20 = 0;
  }
  else {
    local_28 = FUN_140361f10(0,param_3);
    if (local_28 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_20 = 0;
    local_30 = param_3;
    FUN_140469a10(local_28,param_2,param_3);
    local_20 = param_3;
  }
  FUN_1400113c5(param_1,&local_30);
  return;
}


