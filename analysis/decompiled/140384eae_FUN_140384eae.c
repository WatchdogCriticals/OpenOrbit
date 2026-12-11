// FUN_140384eae @ 140384eae size=60

void FUN_140384eae(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(*(undefined8 *)(param_1 + 0x10));
  }
  if (puVar1[1] == 0) {
    return;
  }
  FUN_140006e1f(*(undefined8 *)(param_1 + 0x10),puVar1[2]);
  return;
}


