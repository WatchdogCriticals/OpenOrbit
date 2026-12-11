// FUN_14007fea3 @ 14007fea3 size=71

void FUN_14007fea3(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(param_1[2],param_1[3],4,0xc);
  FUN_140080d12(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[5];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140080ed5();
    return;
  }
  return;
}


