// FUN_1400a32c2 @ 1400a32c2 size=110

void FUN_1400a32c2(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 3);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)param_1[5];
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
      return;
    }
  }
  return;
}


