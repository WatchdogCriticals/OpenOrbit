// FUN_140010feb @ 140010feb size=207

longlong * FUN_140010feb(longlong *param_1,longlong *param_2,longlong param_3,ulonglong param_4)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  if (param_2[4] == 1) {
    uVar6 = (*param_2 - param_3) + param_2[1];
    lVar2 = param_3;
  }
  else {
    if ((longlong)param_4 < 0) {
      uVar5 = 0;
LAB_14001101f:
      FUN_14046a627(uVar5,param_4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_4 == 0) {
      lVar2 = 1;
      uVar6 = 0;
    }
    else {
      lVar2 = FUN_140361f10(0,param_4);
      if (lVar2 == 0) {
        uVar5 = 1;
        goto LAB_14001101f;
      }
      FUN_140469a10(lVar2,param_3,param_4);
      uVar6 = param_4;
    }
    FUN_1400110ce(param_2);
    uVar3 = 0x3f;
    if (uVar6 >> 10 != 0) {
      for (; (uVar6 >> 10) >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar4 = (uVar3 ^ 0xffffffffffffffc0) + 0x41;
    uVar3 = 7;
    if (uVar4 < 7) {
      uVar3 = uVar4;
    }
    param_2 = (longlong *)((uVar3 & 0xffffffff) * 4 + 1);
  }
  *param_1 = lVar2;
  param_1[1] = param_4;
  param_1[2] = uVar6;
  param_1[3] = (longlong)param_2;
  return param_1;
}


