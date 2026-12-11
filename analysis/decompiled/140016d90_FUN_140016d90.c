// FUN_140016d90 @ 140016d90 size=260

void FUN_140016d90(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined1 auStack_2b [11];
  
  uVar1 = *param_1;
  lVar3 = 10;
  uVar5 = (ulonglong)uVar1;
  if (999 < uVar1) {
    uVar6 = uVar1;
    do {
      uVar5 = (ulonglong)uVar6 / 10000;
      *(undefined2 *)(auStack_2b + lVar3 + -3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar6 % 10000) / 100) * 2);
      *(undefined2 *)(auStack_2b + lVar3 + -1) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar6 % 10000) % 100) * 2);
      lVar3 = lVar3 + -4;
      bVar2 = 9999999 < uVar6;
      uVar6 = uVar6 / 10000;
    } while (bVar2);
  }
  uVar4 = (uint)uVar5;
  uVar6 = uVar4;
  if (9 < uVar4) {
    uVar6 = (uint)((uVar5 & 0xffff) >> 2) / 0x19;
    *(undefined2 *)(auStack_2b + lVar3 + -1) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar4 + uVar6 * -100 & 0xffff) * 2);
    lVar3 = lVar3 + -2;
  }
  if ((uVar1 == 0) || (uVar6 != 0)) {
    auStack_2b[lVar3] = (&DAT_140578201)[(ulonglong)(uVar6 & 0xf) * 2];
    lVar3 = lVar3 + -1;
  }
  FUN_140013c00(param_2,1,1,0,auStack_2b + lVar3 + 1,10 - lVar3);
  return;
}


