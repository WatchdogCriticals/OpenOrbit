// FUN_1401f8ee9 @ 1401f8ee9 size=65

void FUN_1401f8ee9(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      FUN_1400011d8(*(undefined8 *)(param_1 + 0x20 + lVar1),*(undefined8 *)(param_1 + 0x28 + lVar1),
                    1,1);
      lVar1 = lVar1 + 0x58;
    } while (param_2 * 0x58 != lVar1);
  }
  return;
}


