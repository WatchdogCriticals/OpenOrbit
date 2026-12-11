// FUN_1400e4e89 @ 1400e4e89 size=51

void FUN_1400e4e89(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x160) == '\0') {
    if (*(char *)(param_1 + 0xa8) == '\0') {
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
  }
  else if ((*(char *)(param_1 + 0x160) == '\x03') && (*(char *)(param_1 + 0x158) == '\0')) {
    FUN_14007ea27(param_1 + 0xb0);
    return;
  }
  return;
}


