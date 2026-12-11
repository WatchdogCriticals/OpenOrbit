// FUN_14007af86 @ 14007af86 size=138

void FUN_14007af86(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1403e2017();
  FUN_1400011d8(*param_1,param_1[1],1,1);
  plVar1 = (longlong *)param_1[7];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1403a39fd();
  }
  plVar1 = (longlong *)param_1[8];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403a3ac5();
  }
  plVar1 = (longlong *)param_1[9];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14039ce48();
  }
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  plVar1 = (longlong *)param_1[10];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


