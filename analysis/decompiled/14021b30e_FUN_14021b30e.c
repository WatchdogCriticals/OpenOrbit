// FUN_14021b30e @ 14021b30e size=78

void FUN_14021b30e(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(param_1[2],param_1[3],1,1);
  FUN_140225895(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[5];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7cf3(param_1 + 5);
    return;
  }
  return;
}


