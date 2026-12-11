// FUN_14001c2a0 @ 14001c2a0 size=290

void FUN_14001c2a0(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uStack_2e;
  undefined1 auStack_2b [11];
  
  uVar1 = *param_1;
  uVar4 = -uVar1;
  if ((int)-uVar1 < 0) {
    uVar4 = uVar1;
  }
  lVar3 = 10;
  puVar2 = &DAT_140578200;
  if (999 < uVar4) {
    do {
      uVar5 = uVar4;
      *(undefined2 *)(auStack_2b + lVar3 + -3) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar5 % 10000) / 100) * 2);
      *(undefined2 *)(auStack_2b + lVar3 + -1) =
           *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar5 % 10000) % 100) * 2);
      lVar3 = lVar3 + -4;
      uVar4 = uVar5 / 10000;
    } while (9999999 < uVar5);
    uVar4 = uVar5 / 10000;
  }
  uVar5 = uVar4;
  if (9 < uVar4) {
    uVar5 = (uVar4 & 0xffff) / 100;
    *(undefined2 *)(auStack_2b + lVar3 + -1) =
         *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar4 + uVar5 * -100 & 0xffff) * 2);
    lVar3 = lVar3 + -2;
  }
  if ((uVar1 == 0) || (uVar5 != 0)) {
    puVar2 = (undefined *)0x0;
    auStack_2b[lVar3] = (&DAT_140578201)[(ulonglong)(uVar5 & 0xf) * 2];
    lVar3 = lVar3 + -1;
  }
  FUN_140013c00(param_2,CONCAT71((int7)((ulonglong)puVar2 >> 8),-1 < (int)uVar1),1,0,
                auStack_2b + lVar3 + 1,10 - lVar3);
  return;
}


