// FUN_1402c586a @ 1402c586a size=125

void FUN_1402c586a(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x110);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402c44ef();
    }
  }
  FUN_14002a189(*(undefined1 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8));
  (**(code **)(*(longlong *)(param_1 + 0xe0) + 0x20))
            (*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0xe8),
             *(undefined8 *)(param_1 + 0xf0));
  FUN_1402c5f13(param_1 + 0x50);
  plVar1 = *(longlong **)(param_1 + 0x100);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x108));
    return;
  }
  return;
}


