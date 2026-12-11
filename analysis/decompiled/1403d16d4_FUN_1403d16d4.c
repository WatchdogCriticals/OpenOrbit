// FUN_1403d16d4 @ 1403d16d4 size=158

void FUN_1403d16d4(byte *param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  bVar1 = *param_1;
  if (bVar1 < 3) {
    return;
  }
  if (bVar1 == 3) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    return;
  }
  if (bVar1 != 4) {
    FUN_14034e884(param_1 + 8);
    return;
  }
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


