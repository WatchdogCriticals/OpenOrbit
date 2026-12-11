// FUN_140363a30 @ 140363a30 size=62

void FUN_140363a30(undefined8 *param_1)

{
  longlong *plVar1;
  
  *(undefined1 *)(param_1 + 1) = 2;
  FUN_140363ac0();
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140363c00();
    }
  }
  return;
}


