// FUN_1402c5f13 @ 1402c5f13 size=76

void FUN_1402c5f13(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(int *)(param_1 + 8) != -2) {
    FUN_1402b19ca();
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,puVar2[2]);
  return;
}


