// FUN_1402d9cd8 @ 1402d9cd8 size=86

void FUN_1402d9cd8(int *param_1)

{
  undefined8 uVar1;
  
  if ((char)param_1[0x42] == '\0') {
    if (*param_1 != -1) {
      FUN_1402c3dab(param_1);
      FUN_1402c3e05(param_1 + 0x38);
      return;
    }
    uVar1 = *(undefined8 *)(param_1 + 2);
  }
  else {
    if ((char)param_1[0x42] != '\x03') {
      return;
    }
    uVar1 = *(undefined8 *)(param_1 + 0x40);
  }
  FUN_1402d9d2e(uVar1);
  return;
}


