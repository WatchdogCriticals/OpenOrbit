// FUN_14034882c @ 14034882c size=67

void FUN_14034882c(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 8);
    do {
      if (puVar1[-1] != -1) {
        FUN_1400011d8(puVar1[-1],*puVar1,1,1);
      }
      puVar1 = puVar1 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


