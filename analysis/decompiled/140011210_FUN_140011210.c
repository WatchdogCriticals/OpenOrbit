// FUN_140011210 @ 140011210 size=120

longlong * FUN_140011210(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_4 < 0) {
    uVar3 = 0;
LAB_140011221:
    FUN_14046a627(uVar3,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_4 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_4);
    if (lVar2 == 0) {
      uVar3 = 1;
      goto LAB_140011221;
    }
    *param_1 = param_4;
    param_1[1] = lVar2;
    param_1[2] = 0;
    FUN_140469a10(lVar2,param_3,param_4);
    param_1[2] = param_4;
  }
  return param_1;
}


