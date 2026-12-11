// FUN_1400012cd @ 1400012cd size=84

void FUN_1400012cd(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (param_2 < 0) {
    uVar3 = 0;
LAB_1400012dd:
    FUN_14046a627(uVar3,param_2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_2 == 0) {
    lVar2 = 1;
    lVar4 = 0;
  }
  else {
    lVar2 = FUN_140361f10(8,param_2);
    lVar4 = param_2;
    if (lVar2 == 0) {
      uVar3 = 1;
      goto LAB_1400012dd;
    }
  }
  *param_1 = lVar4;
  param_1[1] = lVar2;
  param_1[2] = param_2;
  return;
}


