// FUN_14034e707 @ 14034e707 size=88

longlong FUN_14034e707(longlong param_1,byte param_2)

{
  byte bVar1;
  longlong lVar2;
  
  lVar2 = 3;
  bVar1 = param_2;
  if (9 < param_2) {
    bVar1 = param_2 / 100;
    *(undefined2 *)(param_1 + 1) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)((uint)param_2 % 100) * 2);
    lVar2 = 1;
  }
  if ((param_2 == 0) || (bVar1 != 0)) {
    *(byte *)(param_1 + -1 + lVar2) = bVar1 | 0x30;
    lVar2 = lVar2 + -1;
  }
  return param_1 + lVar2;
}


