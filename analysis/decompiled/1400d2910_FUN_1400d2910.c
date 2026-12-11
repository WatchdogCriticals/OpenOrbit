// FUN_1400d2910 @ 1400d2910 size=98

void FUN_1400d2910(longlong param_1)

{
  undefined8 *puVar1;
  
  FUN_1400d2adf(param_1 + 0x128);
  FUN_1400d2972(param_1);
  if (*(char *)(param_1 + 0x228) == '\0') {
    puVar1 = *(undefined8 **)(param_1 + 0x238);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(*(undefined8 *)(param_1 + 0x230));
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(*(undefined8 *)(param_1 + 0x230),puVar1[2]);
      return;
    }
  }
  return;
}


