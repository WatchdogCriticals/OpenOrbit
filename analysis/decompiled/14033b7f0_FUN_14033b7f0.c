// FUN_14033b7f0 @ 14033b7f0 size=135

void FUN_14033b7f0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  if (lVar4 == -2) {
    lVar4 = param_1[1];
    param_1 = param_1 + 1;
  }
  else {
    plVar1 = (longlong *)param_1[3];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14032b4fd();
    }
    lVar2 = param_1[4];
    puVar3 = (undefined8 *)param_1[5];
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  if (lVar4 == -1) {
    return;
  }
  FUN_1400011d8(lVar4,param_1[1],1,1);
  return;
}


