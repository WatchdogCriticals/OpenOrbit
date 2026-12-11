// FUN_1402c3fb4 @ 1402c3fb4 size=70

bool FUN_1402c3fb4(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar3 = *(ulonglong *)(param_1 + 0x20);
  do {
    uVar2 = uVar3;
    if ((uVar2 & 4) != 0) break;
    LOCK();
    uVar1 = *(ulonglong *)(param_1 + 0x20);
    if (uVar2 == uVar1) {
      *(ulonglong *)(param_1 + 0x20) = uVar2 | 2;
      uVar3 = uVar2;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (uVar2 != uVar1);
  if (((uint)uVar2 & 5) == 1) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x10))(*(undefined8 *)(param_1 + 0x18));
  }
  return (uVar2 & 4) == 0;
}


