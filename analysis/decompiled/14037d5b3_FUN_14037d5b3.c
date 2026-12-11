// FUN_14037d5b3 @ 14037d5b3 size=88

void FUN_14037d5b3(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_2 == 0) {
    lVar2 = 8;
    lVar3 = 0;
  }
  else {
    lVar2 = FUN_140361f10(8,param_2 * 8);
    lVar3 = param_2;
    if (lVar2 == 0) {
      FUN_14046a627(8,param_2 * 8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  *param_1 = lVar3;
  param_1[1] = lVar2;
  param_1[2] = param_2;
  return;
}


