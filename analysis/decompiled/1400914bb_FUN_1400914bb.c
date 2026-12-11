// FUN_1400914bb @ 1400914bb size=42

void FUN_1400914bb(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400849c3();
  plVar1 = *(longlong **)(param_1 + 0x218);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b8dcf();
    return;
  }
  return;
}


