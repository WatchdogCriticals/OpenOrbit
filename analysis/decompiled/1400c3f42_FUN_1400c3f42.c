// FUN_1400c3f42 @ 1400c3f42 size=61

void FUN_1400c3f42(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x10);
    do {
      FUN_1400011d8(puVar1[-1],*puVar1,1,1);
      puVar1 = puVar1 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


