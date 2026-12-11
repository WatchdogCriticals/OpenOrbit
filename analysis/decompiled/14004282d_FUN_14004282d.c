// FUN_14004282d @ 14004282d size=133

void FUN_14004282d(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if ((param_3 & 1) == 0) {
    FUN_140004220(param_1,param_2,param_3);
    return;
  }
  param_3 = param_3 >> 1;
  if (param_3 == 0) {
    uVar2 = 1;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,param_3);
    if (uVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(uVar2,param_2,param_3);
    uVar3 = param_3;
  }
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[2] = param_3;
  return;
}


