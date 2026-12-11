// FUN_1400adc31 @ 1400adc31 size=81

void FUN_1400adc31(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[3];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 3);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,param_1[5]);
    return;
  }
  return;
}


