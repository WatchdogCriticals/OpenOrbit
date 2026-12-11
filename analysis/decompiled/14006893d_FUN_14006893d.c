// FUN_14006893d @ 14006893d size=92

void FUN_14006893d(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    iVar3 = (int)*param_1;
    if (iVar3 == 5) {
      FUN_140068999(param_1 + 1);
      return;
    }
    if (iVar3 != 6) {
      return;
    }
  }
  lVar1 = param_1[1];
  puVar2 = (undefined8 *)param_1[2];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(lVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(lVar1,puVar2[2]);
  return;
}


