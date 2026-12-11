// FUN_14030c7f0 @ 14030c7f0 size=68

void FUN_14030c7f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      FUN_1400011d8(*(undefined8 *)(param_1 + lVar1),*(undefined8 *)(param_1 + 8 + lVar1),8,8);
      lVar1 = lVar1 + 0x18;
    } while (param_2 * 0x18 != lVar1);
  }
  return;
}


