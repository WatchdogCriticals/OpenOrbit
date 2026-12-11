// FUN_140409d2c @ 140409d2c size=52

void FUN_140409d2c(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1402ae95e();
  }
  FUN_1400011d8(*param_1,param_1[1],8,8);
  return;
}


