// FUN_14027a9b8 @ 14027a9b8 size=97

void FUN_14027a9b8(longlong param_1)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 0xb8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xc0),1,1);
  }
  FUN_1400d2c3c(param_1 + 0x60);
  plVar1 = *(longlong **)(param_1 + 0xd0);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0xd8));
    }
  }
  FUN_14003022b(param_1);
  return;
}


