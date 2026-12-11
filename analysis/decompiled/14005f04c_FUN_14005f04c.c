// FUN_14005f04c @ 14005f04c size=94

void FUN_14005f04c(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  if (-1 < (longlong)param_1[3]) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  if (*(int *)(param_1 + 7) == 0) {
    plVar1 = (longlong *)param_1[8];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
      return;
    }
  }
  return;
}


