// FUN_1402491e0 @ 1402491e0 size=53

void FUN_1402491e0(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1402488ef(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7b0d(param_1 + 2);
    return;
  }
  return;
}


