// FUN_1402e20ed @ 1402e20ed size=90

void FUN_1402e20ed(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (*param_1 != 2) {
    lVar1 = param_1[1];
    puVar2 = (undefined8 *)param_1[2];
    if (*param_1 != 0) {
      FUN_14003010a(lVar1,puVar2);
      return;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
      return;
    }
  }
  return;
}


