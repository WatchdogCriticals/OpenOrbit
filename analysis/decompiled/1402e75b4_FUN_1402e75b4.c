// FUN_1402e75b4 @ 1402e75b4 size=65

void FUN_1402e75b4(char *param_1)

{
  undefined8 *puVar1;
  
  if (*param_1 == '\0') {
    puVar1 = *(undefined8 **)(param_1 + 0x10);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(*(undefined8 *)(param_1 + 8));
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(*(undefined8 *)(param_1 + 8),puVar1[2]);
      return;
    }
  }
  return;
}


