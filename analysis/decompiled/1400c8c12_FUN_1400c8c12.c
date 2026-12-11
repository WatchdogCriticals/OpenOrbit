// FUN_1400c8c12 @ 1400c8c12 size=108

void FUN_1400c8c12(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x10 + lVar2);
      if (lVar1 != -1) {
        FUN_1400011d8(lVar1,*(undefined8 *)(param_1 + 0x18 + lVar2),1,1);
      }
      lVar1 = *(longlong *)(param_1 + 0x28 + lVar2);
      if (lVar1 != -1) {
        FUN_1400011d8(lVar1,*(undefined8 *)(param_1 + 0x30 + lVar2),1,1);
      }
      lVar2 = lVar2 + 0x48;
    } while (param_2 * 0x48 != lVar2);
  }
  return;
}


