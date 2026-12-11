// FUN_140057fc4 @ 140057fc4 size=86

void FUN_140057fc4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,param_3);
  if (lVar2 == 0) {
    FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_2,param_3);
  *param_1 = param_3;
  param_1[1] = lVar2;
  param_1[2] = param_3;
  return;
}


