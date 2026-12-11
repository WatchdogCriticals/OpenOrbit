// FUN_14020a917 @ 14020a917 size=78

void FUN_14020a917(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(param_1 + 0x20);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      FUN_1404208c3(*(undefined8 *)(lVar2 + lVar1));
    } while (lVar3 != lVar4);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x10),lVar2,8,8);
  return;
}


