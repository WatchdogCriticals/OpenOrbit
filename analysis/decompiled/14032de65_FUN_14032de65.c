// FUN_14032de65 @ 14032de65 size=117

void FUN_14032de65(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_3 == 0) {
    lVar2 = 1;
    lVar3 = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar2,param_2,param_3);
    lVar3 = param_3;
  }
  *param_1 = 0x8000000000000014;
  param_1[1] = lVar3;
  param_1[2] = lVar2;
  param_1[3] = param_3;
  return;
}


