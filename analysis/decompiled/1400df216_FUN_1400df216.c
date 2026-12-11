// FUN_1400df216 @ 1400df216 size=81

void FUN_1400df216(int *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*param_1 != -2) {
    FUN_1400df267(param_1);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  puVar2 = *(undefined8 **)(param_1 + 0x22);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,puVar2[2]);
  return;
}


