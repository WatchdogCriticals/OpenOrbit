// FUN_14008415a @ 14008415a size=42

void FUN_14008415a(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  plVar1 = *(longlong **)(param_1 + 0xa8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140084184();
    return;
  }
  return;
}


