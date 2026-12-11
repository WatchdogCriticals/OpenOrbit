// FUN_1400d2972 @ 1400d2972 size=365

void FUN_1400d2972(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x108);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402e1405();
    }
  }
  if (1 < *(uint *)(param_1 + 0xf0)) {
    plVar1 = *(longlong **)(param_1 + 0xf8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x100));
    }
  }
  plVar1 = *(longlong **)(param_1 + 0x110);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x118));
    }
  }
  if (*(int *)(param_1 + 0x58) == -2) {
    puVar2 = *(undefined8 **)(param_1 + 0x68);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(*(undefined8 *)(param_1 + 0x60));
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(*(undefined8 *)(param_1 + 0x60),puVar2[2]);
    }
  }
  else {
    plVar1 = *(longlong **)(param_1 + 0x88);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b9df4();
    }
    plVar1 = *(longlong **)(param_1 + 0x90);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x98));
    }
    plVar1 = *(longlong **)(param_1 + 0xa0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14032f508();
    }
    plVar1 = *(longlong **)(param_1 + 0xa8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14032f508();
    }
    plVar1 = *(longlong **)(param_1 + 0xb0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402b1a9f();
    }
    if (*(char *)(param_1 + 0x80) != '\x02') {
      (**(code **)(*(longlong *)(param_1 + 0x60) + 0x20))
                (*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x68),
                 *(undefined8 *)(param_1 + 0x70));
    }
    plVar1 = *(longlong **)(param_1 + 0xb8);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_1402b1afa(plVar1,*(undefined8 *)(param_1 + 0xc0));
      }
    }
  }
  plVar1 = *(longlong **)(param_1 + 0xd0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0xd8));
  }
  plVar1 = *(longlong **)(param_1 + 0xe0);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402c44ef();
      return;
    }
  }
  return;
}


