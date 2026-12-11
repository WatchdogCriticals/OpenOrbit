// FUN_140016760 @ 140016760 size=241

longlong FUN_140016760(ulonglong param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar3 = param_1;
  if (999 < param_1) {
    uVar5 = param_1;
    do {
      uVar3 = uVar5 / 10000;
      iVar4 = (int)uVar5 + (int)uVar3 * -10000;
      uVar2 = (uint)(iVar4 * 0x147b) >> 0x13;
      *(undefined2 *)(param_2 + -4 + param_3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar2 * 2);
      *(undefined2 *)(param_2 + -2 + param_3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar4 + uVar2 * -100 & 0xffff) * 2);
      param_3 = param_3 + -4;
      bVar1 = 9999999 < uVar5;
      uVar5 = uVar3;
    } while (bVar1);
  }
  if (9 < uVar3) {
    iVar4 = (int)uVar3;
    uVar2 = ((uint)(uVar3 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar3 = (ulonglong)uVar2;
    *(undefined2 *)(param_2 + -2 + param_3) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar4 + uVar2 * -100 & 0xffff) * 2);
    param_3 = param_3 + -2;
  }
  if ((param_1 == 0) || (uVar3 != 0)) {
    *(undefined *)(param_2 + -1 + param_3) = (&DAT_140578201)[(ulonglong)((uint)uVar3 & 0xf) * 2];
    param_3 = param_3 + -1;
  }
  return param_2 + param_3;
}


