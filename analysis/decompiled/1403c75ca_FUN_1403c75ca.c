// FUN_1403c75ca @ 1403c75ca size=60

void FUN_1403c75ca(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    uVar2 = -*(longlong *)(param_1 + 0x10) &
            (*(longlong *)(param_1 + 0x10) + (lVar1 + 1) * *(longlong *)(param_1 + 8)) - 1U;
    if (lVar1 + uVar2 != -0x11) {
      FUN_140006e1f(*(longlong *)(param_1 + 0x18) - uVar2);
      return;
    }
  }
  return;
}


