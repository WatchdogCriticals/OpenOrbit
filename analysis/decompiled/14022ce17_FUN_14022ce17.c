// FUN_14022ce17 @ 14022ce17 size=78

void FUN_14022ce17(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(param_1[2],param_1[3],1,1);
  FUN_140225895(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[5];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(param_1 + 5);
    return;
  }
  return;
}


