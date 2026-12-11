// FUN_140348c06 @ 140348c06 size=127

void FUN_140348c06(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  lVar1 = param_2[1];
  lVar6 = param_2[2];
  lVar4 = *param_2;
  lVar3 = lVar1;
  if (*param_2 == -1) {
    if (lVar6 < 0) {
      uVar5 = 0;
LAB_140348c3f:
      FUN_14046a627(uVar5,lVar6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (lVar6 == 0) {
      lVar3 = 1;
      lVar6 = 0;
      lVar4 = 0;
    }
    else {
      lVar3 = FUN_140361f10(0,lVar6);
      if (lVar3 == 0) {
        uVar5 = 1;
        goto LAB_140348c3f;
      }
      FUN_140469a10(lVar3,lVar1,lVar6);
      lVar4 = lVar6;
    }
  }
  *param_1 = lVar4;
  param_1[1] = lVar3;
  param_1[2] = lVar6;
  return;
}


