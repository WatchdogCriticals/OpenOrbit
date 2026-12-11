// FUN_14007ea27 @ 14007ea27 size=67

void FUN_14007ea27(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14007a4bd();
  plVar1 = *(longlong **)(param_1 + 0x88);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x88);
  }
  plVar1 = *(longlong **)(param_1 + 0x90);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


