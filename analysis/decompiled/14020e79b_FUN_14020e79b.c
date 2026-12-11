// FUN_14020e79b @ 14020e79b size=108

void FUN_14020e79b(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  lVar2 = param_2 * 0x50;
  if (0x199999999999999 < param_2) {
    uVar4 = 0;
LAB_14020e7be:
    FUN_14046a627(uVar4,lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (lVar2 == 0) {
    uVar3 = 8;
    param_2 = 0;
  }
  else {
    uVar3 = FUN_140361f10(0,lVar2);
    if (uVar3 == 0) {
      uVar4 = 8;
      goto LAB_14020e7be;
    }
  }
  *param_1 = param_2;
  param_1[1] = uVar3;
  param_1[2] = 0;
  return;
}


