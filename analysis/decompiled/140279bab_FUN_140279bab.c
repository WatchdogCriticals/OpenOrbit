// FUN_140279bab @ 140279bab size=60

void FUN_140279bab(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140080ed5();
  }
  plVar1 = *(longlong **)(param_1 + 0xa0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1400bef83();
    return;
  }
  return;
}


