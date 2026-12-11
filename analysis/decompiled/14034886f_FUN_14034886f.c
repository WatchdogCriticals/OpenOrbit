// FUN_14034886f @ 14034886f size=78

void FUN_14034886f(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 8);
    do {
      if (-0x7fffffffffffffff < (longlong)puVar1[-1]) {
        FUN_1400011d8(puVar1[-1],*puVar1,8,8);
      }
      puVar1 = puVar1 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


