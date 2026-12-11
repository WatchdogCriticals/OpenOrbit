// FUN_14030a814 @ 14030a814 size=162

void FUN_14030a814(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14002322d();
  }
  lVar2 = *param_1;
  lVar3 = param_1[1];
  lVar4 = param_1[2];
  FUN_14046a0b0(lVar3 + lVar4,0,lVar2 - lVar4);
  if (lVar4 != 0) {
    lVar5 = 0;
    do {
      *(undefined1 *)(lVar3 + lVar5) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar4 != lVar5);
  }
  param_1[2] = 0;
  FUN_1400011d8(lVar2,lVar3,1,1);
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14030a8f8();
  }
  FUN_14030a936(param_1[5],param_1[6]);
  FUN_14030a936(param_1[7],param_1[8]);
  return;
}


