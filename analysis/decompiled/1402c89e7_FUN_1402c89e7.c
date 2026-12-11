// FUN_1402c89e7 @ 1402c89e7 size=156

void FUN_1402c89e7(longlong param_1)

{
  longlong *plVar1;
  
  if (*(int *)(param_1 + 0x30) != -1) {
    FUN_14003022b(param_1 + 0x30);
  }
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_140033346();
  }
  FUN_1402c8ce4(param_1 + 0x118);
  plVar1 = *(longlong **)(param_1 + 0x138);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x140));
    }
  }
  FUN_140033aa6(param_1 + 0x90);
  if (-0x7ffffffffffffffd < *(longlong *)(param_1 + 0xf8)) {
    FUN_1402c8d19(param_1 + 0xf8);
  }
  if (*(longlong *)(param_1 + 0x20) == 0) {
    return;
  }
  FUN_1400339fa(*(undefined8 *)(param_1 + 0x28));
  return;
}


