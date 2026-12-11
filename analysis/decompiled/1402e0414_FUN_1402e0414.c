// FUN_1402e0414 @ 1402e0414 size=67

void FUN_1402e0414(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402dbe9d();
  plVar1 = *(longlong **)(param_1 + 0x90);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140324daf();
  }
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0xa0));
    return;
  }
  return;
}


