// FUN_1401dcd4c @ 1401dcd4c size=54

void FUN_1401dcd4c(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007ea27();
  FUN_14008a3cf(param_1 + 0x98);
  plVar1 = *(longlong **)(param_1 + 0xb8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


