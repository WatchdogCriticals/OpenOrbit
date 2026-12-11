// FUN_1400ad928 @ 1400ad928 size=42

void FUN_1400ad928(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5b93();
    return;
  }
  return;
}


