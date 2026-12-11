// FUN_14027a985 @ 14027a985 size=51

void FUN_14027a985(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  plVar1 = *(longlong **)(param_1 + 0x100);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140084184();
  }
  FUN_1400d2c3c(param_1 + 0x98);
  return;
}


