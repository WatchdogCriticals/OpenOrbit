// FUN_14004177d @ 14004177d size=107

void FUN_14004177d(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = param_2 * 0x10;
  if (uVar4 < 0x7ffffffffffffff9 && param_2 >> 0x3c == 0) {
    uVar2 = FUN_140361f10(0,uVar4);
    if (uVar2 != 0) {
      *param_1 = param_2;
      param_1[1] = uVar2;
      param_1[2] = 0;
      return;
    }
    uVar3 = 8;
  }
  else {
    uVar3 = 0;
  }
  FUN_14046a627(uVar3,uVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


