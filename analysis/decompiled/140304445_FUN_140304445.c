// FUN_140304445 @ 140304445 size=141

void FUN_140304445(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (*param_2 == -1) {
    lVar1 = param_2[2];
    if (lVar1 < 0) {
      uVar5 = 0;
LAB_140304476:
      FUN_14046a627(uVar5,lVar1);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (lVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 0;
    }
    else {
      lVar2 = param_2[1];
      lVar4 = FUN_140361f10(0,lVar1);
      if (lVar4 == 0) {
        uVar5 = 1;
        goto LAB_140304476;
      }
      *param_1 = lVar1;
      param_1[1] = lVar4;
      param_1[2] = 0;
      FUN_140469a10(lVar4,lVar2,lVar1);
      param_1[2] = lVar1;
    }
  }
  else {
    param_1[2] = param_2[2];
    lVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar1;
  }
  return;
}


