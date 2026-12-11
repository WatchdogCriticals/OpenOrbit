// FUN_1402b1a65 @ 1402b1a65 size=58

void FUN_1402b1a65(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1402b1ce8();
  plVar1 = *(longlong **)(param_1 + 0x18);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x28));
    return;
  }
  return;
}


