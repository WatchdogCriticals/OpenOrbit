// FUN_14009a88c @ 14009a88c size=105

void FUN_14009a88c(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[5];
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  plVar3 = (longlong *)param_1[3];
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_1403b5f64(param_1 + 3);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  return;
}


