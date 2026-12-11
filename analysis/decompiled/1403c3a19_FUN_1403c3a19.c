// FUN_1403c3a19 @ 1403c3a19 size=90

void FUN_1403c3a19(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (*param_1 == -2) {
    lVar1 = param_1[2];
    if (lVar1 != 0) {
      puVar2 = (undefined8 *)param_1[3];
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(lVar1);
      }
      if (puVar2[1] != 0) {
        FUN_140006e1f(lVar1,puVar2[2]);
        return;
      }
    }
  }
  else if (*param_1 != -1) {
    FUN_1403c3a73();
    return;
  }
  return;
}


