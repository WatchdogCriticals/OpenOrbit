// FUN_140023b8c @ 140023b8c size=67

void FUN_140023b8c(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x10);
    do {
      if (3 < *(uint *)(puVar1 + -2)) {
        FUN_1400011d8(puVar1[-1],*puVar1,4,8);
      }
      puVar1 = puVar1 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


