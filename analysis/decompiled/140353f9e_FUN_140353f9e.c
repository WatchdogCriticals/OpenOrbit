// FUN_140353f9e @ 140353f9e size=119

void FUN_140353f9e(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = param_2 * 0x20;
  if (0x7ffffffffffffff8 < uVar4 || param_2 >> 0x3b != 0) {
    uVar3 = 0;
LAB_140353fcf:
    FUN_14046a627(uVar3,uVar4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar4 == 0) {
    uVar2 = 8;
    param_2 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,uVar4);
    if (uVar2 == 0) {
      uVar3 = 8;
      goto LAB_140353fcf;
    }
  }
  *param_1 = param_2;
  param_1[1] = uVar2;
  param_1[2] = 0;
  return;
}


