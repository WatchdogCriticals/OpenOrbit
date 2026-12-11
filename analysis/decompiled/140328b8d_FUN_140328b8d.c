// FUN_140328b8d @ 140328b8d size=186

void FUN_140328b8d(ulonglong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong local_38;
  ulonglong local_30;
  
  if (param_3 == param_2) {
    uVar2 = 0;
    local_38 = 0;
    local_30 = 2;
  }
  else {
    local_38 = (ulonglong)(param_3 - param_2) / 0x18;
    local_30 = FUN_140361f10(0,local_38 * 4);
    if (local_30 == 0) {
      FUN_14046a627(2,local_38 * 4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_2 = param_2 + 2;
    uVar2 = 0;
    do {
      *(undefined4 *)(local_30 + uVar2 * 4) = *(undefined4 *)(param_2 + -2);
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 0x18;
    } while (local_38 != uVar2);
  }
  param_1[2] = uVar2;
  *param_1 = local_38;
  param_1[1] = local_30;
  return;
}


