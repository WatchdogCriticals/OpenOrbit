// FUN_1400d225b @ 1400d225b size=208

void FUN_1400d225b(longlong param_1)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x785) == '\0') {
    FUN_140084d02(param_1 + 0x10);
    plVar1 = *(longlong **)(param_1 + 400);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b834f(*(undefined8 *)(param_1 + 400));
    }
    if (*(longlong *)(param_1 + 0x178) != -1) {
      FUN_1400cffaa(param_1 + 0x178);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x785) == '\x03') {
    if (*(char *)(param_1 + 0x778) == '\x03') {
      FUN_1400d21af(param_1 + 0x608);
    }
    FUN_1400d09fd(param_1 + 0x328);
    plVar1 = *(longlong **)(param_1 + 800);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1400d0b28(*(undefined8 *)(param_1 + 800));
    }
    *(undefined1 *)(param_1 + 0x787) = 0;
    plVar1 = *(longlong **)(param_1 + 0x300);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b834f(*(undefined8 *)(param_1 + 0x300));
    }
    FUN_140084d02(param_1 + 0x198);
    return;
  }
  return;
}


