// FUN_14017cf35 @ 14017cf35 size=33

void FUN_14017cf35(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x330) != '\0') {
    if (*(char *)(param_1 + 0x330) == '\x03') {
      FUN_14017ce6f(param_1 + 0xb0);
      return;
    }
    return;
  }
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


