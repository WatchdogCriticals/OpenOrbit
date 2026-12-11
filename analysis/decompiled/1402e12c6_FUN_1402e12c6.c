// FUN_1402e12c6 @ 1402e12c6 size=87

void FUN_1402e12c6(uint *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 6);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402e1405();
    }
  }
  if (1 < *param_1) {
    plVar1 = *(longlong **)(param_1 + 2);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 4));
    }
  }
  plVar1 = *(longlong **)(param_1 + 8);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 10));
      return;
    }
  }
  return;
}


