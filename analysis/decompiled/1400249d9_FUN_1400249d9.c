// FUN_1400249d9 @ 1400249d9 size=171

void FUN_1400249d9(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  FUN_140363ac0(param_1 + 3);
  plVar1 = (longlong *)param_1[3];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00(param_1 + 3);
    }
  }
  puVar2 = (undefined8 *)param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    puVar5 = puVar2;
    do {
      puVar3 = (undefined8 *)puVar5[1];
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(*puVar5);
      }
      if (puVar3[1] != 0) {
        FUN_140006e1f(*puVar5,puVar3[2]);
      }
      puVar5 = puVar5 + 2;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  FUN_1400011d8(*param_1,puVar2,8,0x10);
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


