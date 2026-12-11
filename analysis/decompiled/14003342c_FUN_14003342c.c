// FUN_14003342c @ 14003342c size=101

void FUN_14003342c(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = param_2 * 0x68;
  if (0x13b13b13b13b13b < param_2) {
    uVar3 = 0;
LAB_140033448:
    FUN_14046a627(uVar3,lVar4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar4 == 0) {
    uVar2 = 8;
    param_2 = 0;
  }
  else {
    uVar2 = FUN_140361f10(0,lVar4);
    if (uVar2 == 0) {
      uVar3 = 8;
      goto LAB_140033448;
    }
  }
  *param_1 = param_2;
  param_1[1] = uVar2;
  param_1[2] = 0;
  return;
}


