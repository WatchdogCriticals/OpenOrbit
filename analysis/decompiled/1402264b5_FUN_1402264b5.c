// FUN_1402264b5 @ 1402264b5 size=62

void FUN_1402264b5(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_14022101e(param_1 + 2);
  FUN_140218280(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7b0d(param_1 + 4);
    return;
  }
  return;
}


