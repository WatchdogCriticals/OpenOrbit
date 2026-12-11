// FUN_140004790 @ 140004790 size=132

void FUN_140004790(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  
  if (*param_2 == -1) {
    lVar1 = param_2[2];
    if (lVar1 == 0) {
      lVar4 = 1;
    }
    else {
      lVar2 = param_2[1];
      lVar4 = FUN_140361f10(0,lVar1);
      if (lVar4 == 0) {
        FUN_14046a627(1,lVar1);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(lVar4,lVar2,lVar1);
    }
    *param_1 = lVar1;
    param_1[1] = lVar4;
    param_1[2] = lVar1;
  }
  else {
    param_1[2] = param_2[2];
    lVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar1;
  }
  return;
}


