// FUN_1403b7870 @ 1403b7870 size=67

void FUN_1403b7870(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1403b5e6a();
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


