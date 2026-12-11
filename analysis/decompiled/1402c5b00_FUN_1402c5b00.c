// FUN_1402c5b00 @ 1402c5b00 size=119

void FUN_1402c5b00(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402c5b77(param_1 + 0x50);
  FUN_14002a189(*(undefined1 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
  (**(code **)(*(longlong *)(param_1 + 0x60) + 0x20))
            (*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x68),
             *(undefined8 *)(param_1 + 0x70));
  FUN_1402c39a9(*(undefined8 *)(param_1 + 0x80));
  plVar1 = *(longlong **)(param_1 + 0x98);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402c44ef();
    }
  }
  plVar1 = *(longlong **)(param_1 + 0x88);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x90));
    return;
  }
  return;
}


