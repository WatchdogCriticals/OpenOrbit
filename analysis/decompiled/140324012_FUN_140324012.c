// FUN_140324012 @ 140324012 size=127

void FUN_140324012(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar2 = param_3 * 2;
  if ((longlong)(param_3 | uVar2) < 0) {
    uVar4 = 0;
LAB_140324029:
    FUN_14046a627(uVar4,uVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar2 == 0) {
    uVar3 = 1;
    uVar5 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,uVar2);
    uVar5 = param_3;
    if (uVar3 == 0) {
      uVar4 = 1;
      goto LAB_140324029;
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar3;
  param_1[2] = 0;
  if (param_3 != 0) {
    FUN_140469a10(uVar3,param_2,uVar2);
    param_1[2] = param_3;
  }
  return;
}


