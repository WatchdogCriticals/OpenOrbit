// FUN_1402bef8e @ 1402bef8e size=47

void FUN_1402bef8e(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  FUN_14005610b(plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140054e30(param_1);
    return;
  }
  return;
}


