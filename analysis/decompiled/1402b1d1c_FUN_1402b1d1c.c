// FUN_1402b1d1c @ 1402b1d1c size=54

void FUN_1402b1d1c(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402b1ce8();
  plVar1 = *(longlong **)(param_1 + 0x18);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
    return;
  }
  return;
}


