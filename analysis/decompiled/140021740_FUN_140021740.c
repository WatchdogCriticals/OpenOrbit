// FUN_140021740 @ 140021740 size=270

void FUN_140021740(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 auStack_34 [20];
  
  uVar1 = *param_1;
  lVar4 = 0x14;
  uVar6 = uVar1;
  if (999 < uVar1) {
    uVar5 = uVar1;
    do {
      uVar6 = uVar5 / 10000;
      iVar7 = (int)uVar5 + (int)uVar6 * -10000;
      uVar3 = (uint)(iVar7 * 0x147b) >> 0x13;
      *(undefined2 *)(auStack_34 + lVar4 + -4) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar3 * 2);
      *(undefined2 *)(auStack_34 + lVar4 + -2) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar7 + uVar3 * -100 & 0xffff) * 2);
      lVar4 = lVar4 + -4;
      bVar2 = 9999999 < uVar5;
      uVar5 = uVar6;
    } while (bVar2);
  }
  if (9 < uVar6) {
    iVar7 = (int)uVar6;
    uVar3 = ((uint)(uVar6 >> 2) & 0xffff) * 0x147b >> 0x11;
    uVar6 = (ulonglong)uVar3;
    *(undefined2 *)(auStack_34 + lVar4 + -2) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar7 + uVar3 * -100 & 0xffff) * 2);
    lVar4 = lVar4 + -2;
  }
  if ((uVar1 == 0) || (uVar6 != 0)) {
    auStack_34[lVar4 + -1] = (&DAT_140578201)[(ulonglong)((uint)uVar6 & 0xf) * 2];
    lVar4 = lVar4 + -1;
  }
  FUN_140013c00(param_2,1,1,0,auStack_34 + lVar4,0x14 - lVar4);
  return;
}


