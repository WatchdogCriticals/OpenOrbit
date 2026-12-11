// FUN_140245cc7 @ 140245cc7 size=53

void FUN_140245cc7(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_14039554c(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d3f(param_1 + 2);
    return;
  }
  return;
}


