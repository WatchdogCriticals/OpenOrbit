// FUN_1401fe145 @ 1401fe145 size=72

void FUN_1401fe145(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140201d15();
  }
  FUN_14008a3cf(param_1 + 0xa0);
  plVar1 = *(longlong **)(param_1 + 0xc0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


