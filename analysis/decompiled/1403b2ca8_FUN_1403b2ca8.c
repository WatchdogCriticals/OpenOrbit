// FUN_1403b2ca8 @ 1403b2ca8 size=65

void FUN_1403b2ca8(longlong param_1)

{
  undefined8 *puVar1;
  
  FUN_1403b2ce9();
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(*(undefined8 *)(param_1 + 0x20));
  }
  if (puVar1[1] == 0) {
    return;
  }
  FUN_140006e1f(*(undefined8 *)(param_1 + 0x20),puVar1[2]);
  return;
}


