// FUN_140312d6f @ 140312d6f size=75

void FUN_140312d6f(char *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*param_1 != -1) {
    FUN_1403010fd();
    return;
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,puVar2[2]);
  return;
}


