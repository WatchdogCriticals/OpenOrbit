// FUN_140089769 @ 140089769 size=66

void FUN_140089769(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400849c3();
  FUN_140084d02(param_1 + 0x218);
  FUN_14008a3cf(param_1 + 0x380);
  plVar1 = *(longlong **)(param_1 + 0x3a0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


