// FUN_1403c0265 @ 1403c0265 size=37

void FUN_1403c0265(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  
  lVar1 = param_2[1];
  lVar2 = param_2[2];
  if (*param_2 == -1) {
    param_1[1] = lVar1;
    param_1[2] = lVar2;
    *param_1 = -1;
    return;
  }
  if (lVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    lVar4 = FUN_140361f10(0,lVar2);
    if (lVar4 == 0) {
      FUN_14046a627(1,lVar2);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *param_1 = lVar2;
    param_1[1] = lVar4;
    param_1[2] = 0;
    FUN_140469a10(lVar4,lVar1,lVar2);
    param_1[2] = lVar2;
  }
  return;
}


