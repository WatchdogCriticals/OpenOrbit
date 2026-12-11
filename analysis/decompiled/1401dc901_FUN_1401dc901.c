// FUN_1401dc901 @ 1401dc901 size=39

void FUN_1401dc901(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14008a3cf();
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


