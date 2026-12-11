// FUN_14040cdd8 @ 14040cdd8 size=152

void FUN_14040cdd8(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = param_3 * 0x10;
  if (0x7ffffffffffffff8 < uVar5 || param_3 >> 0x3c != 0) {
    uVar3 = 0;
LAB_14040ce0b:
    FUN_14046a627(uVar3,uVar5);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar5 == 0) {
    uVar2 = 8;
    uVar4 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,uVar5);
    uVar4 = param_3;
    if (uVar2 == 0) {
      uVar3 = 8;
      goto LAB_14040ce0b;
    }
  }
  *param_1 = uVar4;
  param_1[1] = uVar2;
  param_1[2] = 0;
  if (param_3 != 0) {
    FUN_140469a10(uVar2,param_2,uVar5);
    param_1[2] = param_3;
  }
  return;
}


