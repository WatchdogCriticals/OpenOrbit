// FUN_1402df729 @ 1402df729 size=66

void FUN_1402df729(longlong *param_1)

{
  undefined8 *puVar1;
  
  if (*param_1 == 0) {
    puVar1 = (undefined8 *)param_1[2];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(param_1[1]);
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(param_1[1],puVar1[2]);
      return;
    }
  }
  return;
}


