// FUN_1402d9e9d @ 1402d9e9d size=76

void FUN_1402d9e9d(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402c5f13(param_1 + 0x50);
  plVar1 = *(longlong **)(param_1 + 0xd0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0xd8));
  }
  plVar1 = *(longlong **)(param_1 + 0xe0);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402c44ef();
      return;
    }
  }
  return;
}


