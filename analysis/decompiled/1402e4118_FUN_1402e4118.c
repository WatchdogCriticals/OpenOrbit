// FUN_1402e4118 @ 1402e4118 size=137

void FUN_1402e4118(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(char *)(param_1 + 0x200) == '\0') {
    FUN_1402d9e9d(param_1);
    FUN_1402c3dab(param_1 + 0xf0);
    FUN_1402c3e05(param_1 + 0x1d0);
    return;
  }
  if (*(char *)(param_1 + 0x200) != '\x03') {
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x1f0);
  puVar2 = *(undefined8 **)(param_1 + 0x1f8);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  FUN_1402d9e9d(param_1);
  return;
}


