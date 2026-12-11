// FUN_14034f6f0 @ 14034f6f0 size=102

ulonglong FUN_14034f6f0(ulonglong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  uVar1 = param_1[2];
  if (uVar1 < *param_1) {
    if (uVar1 == 0) {
      uVar3 = 1;
      FUN_140006e1f(param_1[1],1);
    }
    else {
      uVar3 = FUN_140006e4b(param_1[1],*param_1,1,uVar1);
      if (uVar3 == 0) {
        FUN_14046a627(1,uVar1);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    param_1[1] = uVar3;
  }
  return param_1[1];
}


