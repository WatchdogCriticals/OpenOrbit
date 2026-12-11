// FUN_1404787bc @ 1404787bc size=64

void FUN_1404787bc(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14046c521();
  FUN_14022cfd2(param_1,param_2,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140022a5e(plVar1);
    return;
  }
  return;
}


