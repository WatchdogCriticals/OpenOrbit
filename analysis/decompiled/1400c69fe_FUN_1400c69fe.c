// FUN_1400c69fe @ 1400c69fe size=124

void FUN_1400c69fe(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (*param_1 != -3) {
    if (*param_1 == -2) {
      FUN_1400011d8(param_1[1],param_1[2],1,1);
      return;
    }
    FUN_1400c6a7a();
    return;
  }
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
  return;
}


