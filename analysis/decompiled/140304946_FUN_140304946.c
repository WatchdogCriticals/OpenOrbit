// FUN_140304946 @ 140304946 size=58

void FUN_140304946(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14002322d();
    return;
  }
  return;
}


