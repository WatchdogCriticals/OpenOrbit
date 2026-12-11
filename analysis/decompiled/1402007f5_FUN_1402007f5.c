// FUN_1402007f5 @ 1402007f5 size=86

void FUN_1402007f5(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x20);
    do {
      FUN_1400011d8(puVar1[-4],puVar1[-3],1,1);
      FUN_1400011d8(puVar1[-1],*puVar1,1,1);
      puVar1 = puVar1 + 0xb;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


