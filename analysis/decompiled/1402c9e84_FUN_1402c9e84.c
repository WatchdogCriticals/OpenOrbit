// FUN_1402c9e84 @ 1402c9e84 size=122

void FUN_1402c9e84(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  uVar3 = (ulonglong)(byte)(*(char *)(param_1 + 0x33) - *(char *)(param_1 + 0x32));
  uVar2 = 0xffffffffffffffff;
  if (!CARRY8(uVar3,*(ulonglong *)(param_1 + 0x10))) {
    uVar2 = uVar3 + *(ulonglong *)(param_1 + 0x10);
  }
  if (uVar2 != 0) {
    bVar4 = param_2 < uVar2;
    param_2 = param_2 - uVar2;
    if (bVar4 || param_2 == 0) {
      FUN_1402c9f8e(param_1);
      return;
    }
    FUN_1402c9f8e(param_1,uVar2);
  }
  if (*(ulonglong *)(param_1 + 0x40) < param_2) {
    FUN_14046b8c5();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + param_2;
  *(ulonglong *)(param_1 + 0x40) = *(ulonglong *)(param_1 + 0x40) - param_2;
  return;
}


