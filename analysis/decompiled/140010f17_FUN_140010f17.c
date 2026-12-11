// FUN_140010f17 @ 140010f17 size=212

longlong * FUN_140010f17(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_2[4] == 1) {
    lVar3 = *param_2;
    lVar1 = param_2[1];
    *param_2 = 0;
    param_2[1] = 1;
    param_2[2] = 0;
    FUN_1400110ce(param_2);
    FUN_140469a10(lVar1,param_3,param_4);
    *param_1 = lVar3;
    param_1[1] = lVar1;
    param_1[2] = param_4;
  }
  else {
    if (param_4 < 0) {
      uVar4 = 0;
LAB_140010f7c:
      FUN_14046a627(uVar4,param_4);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (param_4 == 0) {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 0;
    }
    else {
      lVar3 = FUN_140361f10(0,param_4);
      if (lVar3 == 0) {
        uVar4 = 1;
        goto LAB_140010f7c;
      }
      *param_1 = param_4;
      param_1[1] = lVar3;
      param_1[2] = 0;
      FUN_140469a10(lVar3,param_3,param_4);
      param_1[2] = param_4;
    }
    FUN_1400110ce(param_2);
  }
  return param_1;
}


