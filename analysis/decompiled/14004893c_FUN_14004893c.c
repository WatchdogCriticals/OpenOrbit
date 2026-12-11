// FUN_14004893c @ 14004893c size=186

longlong FUN_14004893c(ulonglong param_1,longlong param_2)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  
  lVar3 = 0x14;
  uVar4 = param_1;
  if (999 < param_1) {
    uVar6 = param_1;
    do {
      uVar4 = uVar6 / 10000;
      iVar5 = (int)uVar6 + (int)uVar4 * -10000;
      uVar2 = (uint)(iVar5 * 0x147b) >> 0x13;
      *(undefined2 *)(param_2 + -4 + lVar3) = *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar2 * 2)
      ;
      *(undefined2 *)(param_2 + -2 + lVar3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar2 * -100 + iVar5) * 2);
      lVar3 = lVar3 + -4;
      bVar1 = 9999999 < uVar6;
      uVar6 = uVar4;
    } while (bVar1);
  }
  if (9 < uVar4) {
    iVar5 = (int)uVar4;
    uVar2 = (uint)(iVar5 * 0x147b) >> 0x13;
    uVar4 = (ulonglong)uVar2;
    *(undefined2 *)(param_2 + -2 + lVar3) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar2 * -100 + iVar5) * 2);
    lVar3 = lVar3 + -2;
  }
  if ((param_1 == 0) || (uVar4 != 0)) {
    *(byte *)(param_2 + -1 + lVar3) = (byte)uVar4 | 0x30;
    lVar3 = lVar3 + -1;
  }
  return lVar3;
}


