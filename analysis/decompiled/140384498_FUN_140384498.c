// FUN_140384498 @ 140384498 size=49

void FUN_140384498(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1403838ba();
  plVar1 = *(longlong **)(param_1 + 0x1f0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14038429b(*(undefined8 *)(param_1 + 0x1f0));
    return;
  }
  return;
}


