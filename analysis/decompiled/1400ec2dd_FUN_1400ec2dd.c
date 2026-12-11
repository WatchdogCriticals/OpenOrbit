// FUN_1400ec2dd @ 1400ec2dd size=51

void FUN_1400ec2dd(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x2e0) == '\0') {
    if (*(char *)(param_1 + 0x16c) == '\0') {
      plVar1 = *(longlong **)(param_1 + 0x148);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403b9ffa(param_1 + 0x148);
      }
      FUN_140084df2(param_1);
      plVar1 = *(longlong **)(param_1 + 0x150);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403b5f64(param_1 + 0x150);
      }
      FUN_14007ea27(param_1 + 0xb0);
      plVar1 = *(longlong **)(param_1 + 0x158);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1403b7900();
        return;
      }
      return;
    }
  }
  else if ((*(char *)(param_1 + 0x2e0) == '\x03') && (*(char *)(param_1 + 0x2dc) == '\0')) {
    FUN_140084d02(param_1 + 0x170);
    return;
  }
  return;
}


