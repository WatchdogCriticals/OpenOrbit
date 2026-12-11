// FUN_140375f10 @ 140375f10 size=74

void FUN_140375f10(longlong param_1)

{
  longlong *plVar1;
  
  FUN_140363ac0();
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00();
    }
  }
  FUN_140363fd0(param_1);
  return;
}


