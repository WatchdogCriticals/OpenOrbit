// FUN_1401ea772 @ 1401ea772 size=92

void FUN_1401ea772(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  FUN_1401ec5d8(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  FUN_1401ec264(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0));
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


