// FUN_1401de310 @ 1401de310 size=73

void FUN_1401de310(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  FUN_1401e029b(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  FUN_14008a3cf(param_1 + 0xa8);
  plVar1 = *(longlong **)(param_1 + 200);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


