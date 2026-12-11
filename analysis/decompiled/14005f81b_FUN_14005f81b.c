// FUN_14005f81b @ 14005f81b size=131

void FUN_14005f81b(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if ((param_2 & 1) == 0) {
    FUN_140004220(param_1,&DAT_140574e6c,param_2);
    return;
  }
  param_2 = param_2 >> 1;
  if (param_2 == 0) {
    uVar2 = 1;
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,param_2);
    if (uVar2 == 0) {
      FUN_14046a627(1,param_2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(uVar2,&DAT_140574e6c,param_2);
    uVar3 = param_2;
  }
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[2] = param_2;
  return;
}


