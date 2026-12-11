// FUN_1400a610d @ 1400a610d size=94

void FUN_1400a610d(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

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
  param_1[1] = param_3;
  param_1[2] = lVar2;
  param_1[3] = param_3;
  *param_1 = 0xffffffffffffffff;
  return;
}


