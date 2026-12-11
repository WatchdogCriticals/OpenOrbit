// FUN_1401f7f9c @ 1401f7f9c size=72

void FUN_1401f7f9c(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1401f9337();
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


