// FUN_14020374d @ 14020374d size=92

void FUN_14020374d(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  FUN_140209921(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  FUN_140209b3c(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0));
  FUN_14008a3cf(param_1 + 0xb8);
  plVar1 = *(longlong **)(param_1 + 0xd8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


