// FUN_140350c98 @ 140350c98 size=105

undefined8 FUN_140350c98(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  if (uVar2 < *(ulonglong *)(param_1 + 0x20)) {
    do {
      uVar2 = uVar2 + 1;
      uVar3 = (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x18) + -1 + uVar2);
      if ((0x20 < uVar3) || ((0x100002600U >> (uVar3 & 0x3f) & 1) == 0)) {
        uVar1 = FUN_14047d2d1();
        return uVar1;
      }
      *(ulonglong *)(param_1 + 0x28) = uVar2;
    } while (uVar2 != *(ulonglong *)(param_1 + 0x20));
  }
  return 0;
}


