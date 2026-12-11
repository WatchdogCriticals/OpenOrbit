// FUN_1400ada61 @ 1400ada61 size=69

void FUN_1400ada61(undefined8 *param_1)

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
  FUN_1403abf91(param_1[4],param_1[5]);
  return;
}


