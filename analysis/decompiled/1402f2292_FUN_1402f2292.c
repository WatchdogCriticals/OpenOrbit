// FUN_1402f2292 @ 1402f2292 size=122

void FUN_1402f2292(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar1 = param_2 * 8;
  if (0x7ffffffffffffff8 < uVar1 || param_2 >> 0x3d != 0) {
    uVar4 = 0;
LAB_1402f22c4:
    FUN_14046a627(uVar4,uVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == 0) {
    uVar3 = 8;
    uVar5 = 0;
  }
  else {
    uVar3 = FUN_140361f10(8,uVar1);
    uVar5 = param_2;
    if (uVar3 == 0) {
      uVar4 = 8;
      goto LAB_1402f22c4;
    }
  }
  *param_1 = uVar5;
  param_1[1] = uVar3;
  param_1[2] = param_2;
  return;
}


