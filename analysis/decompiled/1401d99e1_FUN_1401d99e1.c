// FUN_1401d99e1 @ 1401d99e1 size=170

void FUN_1401d99e1(byte *param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  bVar1 = *param_1;
  if (bVar1 < 3) {
    if (2 < bVar1) {
LAB_1401d9a12:
      FUN_14034e884(param_1 + 8);
      return;
    }
  }
  else {
    if (bVar1 == 3) {
      FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
      return;
    }
    if (bVar1 == 4) {
      lVar2 = *(longlong *)(param_1 + 0x10);
      lVar4 = *(longlong *)(param_1 + 0x18);
      if (lVar4 != 0) {
        lVar3 = lVar2;
        do {
          FUN_14034e7f2(lVar3);
          lVar3 = lVar3 + 0x20;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
      FUN_1400011d8(*(undefined8 *)(param_1 + 8),lVar2,8,0x20);
      return;
    }
    if (bVar1 != 0xff) goto LAB_1401d9a12;
  }
  return;
}


