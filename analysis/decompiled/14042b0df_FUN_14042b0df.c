// FUN_14042b0df @ 14042b0df size=112

void FUN_14042b0df(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)((param_2[2] - 1 & 0xfffffffffffffff0) + param_1 + 0x10);
  }
  if (param_1 != -1) {
    plVar1 = (longlong *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      uVar2 = 8;
      if (8 < (ulonglong)param_2[2]) {
        uVar2 = param_2[2];
      }
      if ((param_2[1] + uVar2 + 0xf & -uVar2) != 0) {
        FUN_140006e1f(param_1);
        return;
      }
    }
  }
  return;
}


