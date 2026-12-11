// FUN_14021b5a5 @ 14021b5a5 size=53

void FUN_14021b5a5(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_140218280(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7e55(param_1 + 2);
    return;
  }
  return;
}


