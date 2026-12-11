// FUN_1403a9d19 @ 1403a9d19 size=73

void FUN_1403a9d19(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0x100),1,1);
  plVar1 = *(longlong **)(param_1 + 0x180);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14038430c();
      return;
    }
  }
  return;
}


