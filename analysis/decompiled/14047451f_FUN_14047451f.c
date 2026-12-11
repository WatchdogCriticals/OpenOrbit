// FUN_14047451f @ 14047451f size=87

void FUN_14047451f(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0);
  if (lVar2 == 0) {
    FUN_14046a627(1,param_2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_1,param_2);
  FUN_140001321();
  return;
}


