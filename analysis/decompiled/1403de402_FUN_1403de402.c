// FUN_1403de402 @ 1403de402 size=117

void FUN_1403de402(longlong *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_3 < 0) {
    uVar3 = 0;
LAB_1403de413:
    FUN_14046a627(uVar3,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      uVar3 = 1;
      goto LAB_1403de413;
    }
    *param_1 = param_3;
    param_1[1] = lVar2;
    param_1[2] = 0;
    FUN_140469a10(lVar2,param_2,param_3);
    param_1[2] = param_3;
  }
  return;
}


