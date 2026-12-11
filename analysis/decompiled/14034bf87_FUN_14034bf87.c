// FUN_14034bf87 @ 14034bf87 size=71

longlong FUN_14034bf87(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if ((short)*(ushort *)(param_1 * 2) < 0) {
    uVar2 = FUN_14047d0a6(param_1 * 2);
  }
  else {
    uVar2 = (ulonglong)(*(ushort *)(param_1 * 2) & 0x7f);
  }
  lVar1 = 0x3f;
  if (uVar2 != 0) {
    for (; uVar2 >> lVar1 == 0; lVar1 = lVar1 + -1) {
    }
  }
  return param_1 * 2 + (ulonglong)((uint)(byte)(0x46 - ((byte)lVar1 ^ 0x3f)) * 0x93 >> 10);
}


