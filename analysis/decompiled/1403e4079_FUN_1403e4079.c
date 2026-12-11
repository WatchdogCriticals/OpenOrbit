// FUN_1403e4079 @ 1403e4079 size=171

void FUN_1403e4079(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_30;
  undefined4 *local_28;
  
  if (param_2 == 0) {
    uVar4 = 0;
    local_30 = 0;
    local_28 = (undefined4 *)0x2;
  }
  else {
    local_28 = (undefined4 *)FUN_140361f10(0,param_2 * 4);
    if (local_28 == (undefined4 *)0x0) {
      FUN_14046a627(2,param_2 * 4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    puVar2 = local_28;
    uVar4 = 1;
    if (1 < param_2) {
      lVar3 = param_2 - 1;
      do {
        *puVar2 = 0xffff;
        puVar2 = puVar2 + 1;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      uVar4 = param_2;
    }
    *puVar2 = 0xffff;
    local_30 = param_2;
  }
  param_1[2] = uVar4;
  *param_1 = local_30;
  param_1[1] = (ulonglong)local_28;
  return;
}


