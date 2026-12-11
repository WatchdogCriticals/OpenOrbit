// FUN_1403f259e @ 1403f259e size=86

void FUN_1403f259e(longlong param_1)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 8) == -1) {
    plVar1 = *(longlong **)(param_1 + 0x10);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b9df4();
      return;
    }
  }
  else {
    FUN_1403f25f4(param_1 + 8);
    if (*(longlong *)(param_1 + 0x30) != -1) {
      FUN_1403f25f4(param_1 + 0x30);
    }
    plVar1 = *(longlong **)(param_1 + 0x58);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140054a05();
      return;
    }
  }
  return;
}


