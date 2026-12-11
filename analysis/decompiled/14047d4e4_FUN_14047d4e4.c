// FUN_14047d4e4 @ 14047d4e4 size=135

void FUN_14047d4e4(undefined8 param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong local_30;
  longlong local_28;
  ulonglong local_20;
  
  if ((param_2 & 1) == 0) {
    FUN_140004220(&local_30,param_1,param_2);
  }
  else {
    param_2 = param_2 >> 1;
    if (param_2 == 0) {
      lVar2 = 1;
      local_30 = 0;
    }
    else {
      lVar2 = FUN_140361f10(0,param_2);
      if (lVar2 == 0) {
        FUN_14046a627(1,param_2);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_140469a10(lVar2,param_1,param_2);
      local_30 = param_2;
    }
    local_28 = lVar2;
    local_20 = param_2;
  }
  FUN_14034ef10(&local_30);
  return;
}


