// FUN_1402db9f2 @ 1402db9f2 size=68

void FUN_1402db9f2(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      FUN_1400011d8(*(undefined8 *)(param_1 + 8 + lVar1),*(undefined8 *)(param_1 + 0x10 + lVar1),1,1
                   );
      lVar1 = lVar1 + 0x20;
    } while (param_2 * 0x20 != lVar1);
  }
  return;
}


