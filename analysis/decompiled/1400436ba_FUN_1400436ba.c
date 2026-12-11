// FUN_1400436ba @ 1400436ba size=99

void FUN_1400436ba(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong unaff_RBX;
  
  if (param_2 >> 0x3d != 0) {
    uVar3 = 0;
LAB_1400436cc:
    FUN_14046a627(uVar3,unaff_RBX);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_2 == 0) {
    uVar2 = 4;
    param_2 = 0;
  }
  else {
    unaff_RBX = param_2 * 4;
    uVar2 = FUN_140361f10(0,unaff_RBX);
    if (uVar2 == 0) {
      uVar3 = 4;
      goto LAB_1400436cc;
    }
  }
  *param_1 = param_2;
  param_1[1] = uVar2;
  param_1[2] = 0;
  return;
}


