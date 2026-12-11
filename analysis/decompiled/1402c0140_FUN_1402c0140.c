// FUN_1402c0140 @ 1402c0140 size=217

void FUN_1402c0140(char *param_1)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = param_1[0x40];
  if (cVar1 == '\0') {
    if (param_1[0x38] == '\0') {
      plVar2 = *(longlong **)(param_1 + 0x28);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1402b1afa(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
      }
    }
    plVar2 = *(longlong **)(param_1 + 0x20);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14032f508(*(undefined8 *)(param_1 + 0x20));
    }
  }
  else {
    if (cVar1 == '\x03') {
      if (param_1[0x58] == '\0') {
        plVar2 = *(longlong **)(param_1 + 0x48);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
          FUN_1402b1afa(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x50));
        }
      }
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
      FUN_1402c0c20(param_1 + 0x50);
      plVar2 = *(longlong **)(param_1 + 0x48);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_14032f508(*(undefined8 *)(param_1 + 0x48));
      }
    }
    if (param_1[0x42] != '\0') {
      plVar2 = *(longlong **)(param_1 + 0x20);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_14032f508(*(undefined8 *)(param_1 + 0x20));
      }
    }
    if (param_1[0x41] == '\0') {
      return;
    }
  }
  if ((*param_1 == '\0') && (*(longlong *)(param_1 + 8) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    return;
  }
  return;
}


