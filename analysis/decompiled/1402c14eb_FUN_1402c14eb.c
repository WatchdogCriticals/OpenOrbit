// FUN_1402c14eb @ 1402c14eb size=84

void FUN_1402c14eb(int *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  puVar2 = *(undefined8 **)(param_1 + 0x22);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  if (*param_1 == 2) {
    return;
  }
  FUN_14003aa23(param_1);
  return;
}


