// FUN_14035240d @ 14035240d size=208

undefined8 FUN_14035240d(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  uVar2 = *(ulonglong *)(param_1 + 0x20);
  uVar3 = *(ulonglong *)(param_1 + 0x28);
  if (uVar3 < uVar2) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_1 + 0x18) + uVar3);
      uVar5 = (ulonglong)bVar1;
      if (0x2c < uVar5) {
LAB_1403524a4:
        if (bVar1 == 0x5d) {
          *(ulonglong *)(param_1 + 0x28) = uVar3 + 1;
          return 0;
        }
        break;
      }
      if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
        if (uVar5 != 0x2c) goto LAB_1403524a4;
        *(ulonglong *)(param_1 + 0x28) = uVar3 + 1;
        if (uVar3 + 1 < uVar2) {
          uVar3 = uVar3 + 2;
          goto LAB_14035247c;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      *(ulonglong *)(param_1 + 0x28) = uVar3;
    } while (uVar2 != uVar3);
  }
  goto LAB_140352455;
  while( true ) {
    *(ulonglong *)(param_1 + 0x28) = uVar3;
    bVar6 = uVar3 == uVar2;
    uVar3 = uVar3 + 1;
    if (bVar6) break;
LAB_14035247c:
    uVar5 = (ulonglong)*(byte *)(*(longlong *)(param_1 + 0x18) + -1 + uVar3);
    if ((0x20 < uVar5) || ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0)) break;
  }
LAB_140352455:
  uVar4 = FUN_14047d2d1();
  return uVar4;
}


