// FUN_1400ed1a0 @ 1400ed1a0 size=52

void FUN_1400ed1a0(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400849c3();
  plVar1 = *(longlong **)(param_1 + 0x218);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7b0d(param_1 + 0x218);
    return;
  }
  return;
}


