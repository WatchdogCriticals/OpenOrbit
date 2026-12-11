// FUN_1402bdd0b @ 1402bdd0b size=273

void FUN_1402bdd0b(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  if (*(char *)(param_1 + 0x198) == '\0') {
    FUN_1402b19ca(param_1);
    FUN_1402b1a26(param_1 + 0x80);
    return;
  }
  if (*(char *)(param_1 + 0x198) == '\x03') {
    uVar1 = *(undefined8 *)(param_1 + 0x188);
    puVar2 = *(undefined8 **)(param_1 + 400);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar1,puVar2[2]);
    }
    FUN_1402bde1c(param_1 + 0x158);
    FUN_1402b1ce8(param_1 + 0x110);
    plVar3 = *(longlong **)(param_1 + 0x130);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_14032f508(*(undefined8 *)(param_1 + 0x130));
    }
    plVar3 = *(longlong **)(param_1 + 0x138);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1402b1a9f(*(undefined8 *)(param_1 + 0x138));
    }
    if (*(char *)(param_1 + 0x108) != '\x02') {
      (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x20))
                (*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0xf0),
                 *(undefined8 *)(param_1 + 0xf8));
    }
    plVar3 = *(longlong **)(param_1 + 0x140);
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1402b1afa(*(undefined8 *)(param_1 + 0x140),*(undefined8 *)(param_1 + 0x148));
        return;
      }
    }
  }
  return;
}


