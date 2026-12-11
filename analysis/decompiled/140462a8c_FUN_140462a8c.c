// FUN_140462a8c @ 140462a8c size=45

longlong FUN_140462a8c(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      uVar2 = uVar2 | *(ulonglong *)(param_1 + uVar1 * 8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return (longlong)(uVar2 - 1 & ~uVar2) >> 0x3f;
}


