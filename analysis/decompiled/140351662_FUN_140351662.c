// FUN_140351662 @ 140351662 size=113

undefined8 FUN_140351662(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x28);
  if (uVar1 < *(ulonglong *)(param_1 + 0x20)) {
    do {
      uVar3 = (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x18) + uVar1);
      if (0x3a < uVar3) break;
      if ((0x100002600U >> (uVar3 & 0x3f) & 1) == 0) {
        if (uVar3 == 0x3a) {
          *(ulonglong *)(param_1 + 0x28) = uVar1 + 1;
          return 0;
        }
        break;
      }
      uVar1 = uVar1 + 1;
      *(ulonglong *)(param_1 + 0x28) = uVar1;
    } while (*(ulonglong *)(param_1 + 0x20) != uVar1);
  }
  uVar2 = FUN_14047d2d1();
  return uVar2;
}


