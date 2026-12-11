// FUN_1401f186a @ 1401f186a size=211

void FUN_1401f186a(longlong *param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar2 = param_1[8];
  if (lVar2 == 0) {
    lVar2 = param_1[9];
  }
  param_1[9] = lVar2;
  if (param_3 < 0) {
    uVar4 = 0;
LAB_1401f1894:
    FUN_14046a627(uVar4,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_3 == 0) {
    lVar3 = 1;
    lVar2 = 0;
  }
  else {
    lVar3 = FUN_140361f10(0,param_3);
    if (lVar3 == 0) {
      uVar4 = 1;
      goto LAB_1401f1894;
    }
    FUN_140469a10(lVar3,param_2,param_3);
    lVar2 = param_3;
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  *param_1 = lVar2;
  param_1[1] = lVar3;
  param_1[2] = param_3;
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  param_1[3] = -1;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  return;
}


