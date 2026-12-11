// FUN_1402ae1b7 @ 1402ae1b7 size=111

void FUN_1402ae1b7(longlong *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = param_3;
    param_1[1] = lVar2;
    param_1[2] = 0;
    FUN_140469a10(lVar2,param_2,param_3);
    param_1[2] = param_3;
  }
  return;
}


