// FUN_140304980 @ 140304980 size=107

void FUN_140304980(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      if (*(longlong *)(param_1 + lVar2) != -1) {
        FUN_1400011d8(*(longlong *)(param_1 + lVar2),*(undefined8 *)(param_1 + 8 + lVar2),1,1);
      }
      uVar1 = *(ulonglong *)(param_1 + 0x18 + lVar2);
      if (uVar1 < 0xfffffffffffffffe) {
        FUN_1400011d8(uVar1,*(undefined8 *)(param_1 + 0x20 + lVar2),1,1);
      }
      lVar2 = lVar2 + 0x30;
    } while (param_2 * 0x30 != lVar2);
  }
  return;
}


