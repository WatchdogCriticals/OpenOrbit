// FUN_140350e52 @ 140350e52 size=133

undefined8 FUN_140350e52(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  if (uVar2 < *(ulonglong *)(param_1 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_1 + 0x18) + uVar2);
      uVar4 = (ulonglong)bVar1;
      if (0x2c < uVar4) {
LAB_140350eb5:
        if (bVar1 == 0x7d) {
          *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
          return 0;
        }
        break;
      }
      if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
        if (uVar4 != 0x2c) goto LAB_140350eb5;
        break;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_1 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_1 + 0x20) != uVar2);
  }
  uVar3 = FUN_14047d2d1();
  return uVar3;
}


