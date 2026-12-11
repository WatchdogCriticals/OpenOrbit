// FUN_14004888d @ 14004888d size=175

longlong FUN_14004888d(uint param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  lVar2 = 10;
  uVar3 = param_1;
  if (999 < param_1) {
    uVar4 = param_1;
    do {
      uVar3 = uVar4 / 10000;
      *(undefined2 *)(param_2 + -4 + lVar2) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar4 % 10000) / 100) * 2);
      *(undefined2 *)(param_2 + -2 + lVar2) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar4 % 10000) % 100) * 2);
      lVar2 = lVar2 + -4;
      bVar1 = 9999999 < uVar4;
      uVar4 = uVar4 / 10000;
    } while (bVar1);
  }
  uVar4 = uVar3;
  if (9 < uVar3) {
    uVar4 = uVar3 * 0x147b >> 0x13;
    *(undefined2 *)(param_2 + -2 + lVar2) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar4 * -100 + uVar3) * 2);
    lVar2 = lVar2 + -2;
  }
  if ((param_1 == 0) || (uVar4 != 0)) {
    *(byte *)(param_2 + -1 + lVar2) = (byte)uVar4 | 0x30;
    lVar2 = lVar2 + -1;
  }
  return lVar2;
}


