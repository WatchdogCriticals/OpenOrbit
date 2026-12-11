// FUN_1402b4426 @ 1402b4426 size=77

void FUN_1402b4426(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(char *)(param_1 + 4) == '\x03') {
    param_1 = param_1 + 2;
  }
  else if (*(char *)(param_1 + 4) != '\0') {
    return;
  }
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,puVar2[2]);
  return;
}


