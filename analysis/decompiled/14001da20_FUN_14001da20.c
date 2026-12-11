// FUN_14001da20 @ 14001da20 size=293

void FUN_14001da20(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined2 uStack_38;
  undefined1 auStack_35 [21];
  
  uVar1 = *param_1;
  uVar7 = -uVar1;
  if ((longlong)-uVar1 < 0) {
    uVar7 = uVar1;
  }
  lVar4 = 0x14;
  uVar5 = uVar7;
  if (999 < uVar7) {
    do {
      uVar5 = uVar7 / 10000;
      iVar6 = (int)uVar7 + (int)uVar5 * -10000;
      uVar3 = (uint)(iVar6 * 0x147b) >> 0x13;
      *(undefined2 *)(auStack_35 + lVar4 + -3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar3 * 2);
      *(undefined2 *)(auStack_35 + lVar4 + -1) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar6 + uVar3 * -100 & 0xffff) * 2);
      lVar4 = lVar4 + -4;
      bVar2 = 9999999 < uVar7;
      uVar7 = uVar5;
    } while (bVar2);
  }
  if (9 < uVar5) {
    iVar6 = (int)uVar5;
    uVar3 = ((uint)(uVar5 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar5 = (ulonglong)uVar3;
    *(undefined2 *)(auStack_35 + lVar4 + -1) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar6 + uVar3 * -100 & 0xffff) * 2);
    lVar4 = lVar4 + -2;
  }
  if ((uVar1 == 0) || (uVar5 != 0)) {
    auStack_35[lVar4] = (&DAT_140578201)[(ulonglong)((uint)uVar5 & 0xf) * 2];
    lVar4 = lVar4 + -1;
  }
  FUN_140013c00(param_2,-1 < (longlong)uVar1,1,0,auStack_35 + lVar4 + 1,0x14 - lVar4);
  return;
}


