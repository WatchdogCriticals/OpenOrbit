// FUN_140323f79 @ 140323f79 size=153

void FUN_140323f79(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar1 = param_3 * 4;
  if (0x7ffffffffffffffe < uVar1 || param_3 >> 0x3e != 0) {
    uVar4 = 0;
LAB_140323fad:
    FUN_14046a627(uVar4,uVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == 0) {
    uVar3 = 2;
    uVar5 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,uVar1);
    uVar5 = param_3;
    if (uVar3 == 0) {
      uVar4 = 2;
      goto LAB_140323fad;
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar3;
  param_1[2] = 0;
  if (param_3 != 0) {
    FUN_140469a10(uVar3,param_2,uVar1);
    param_1[2] = param_3;
  }
  return;
}


