// FUN_140097b7a @ 140097b7a size=112

void FUN_140097b7a(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x140),*(undefined8 *)(param_1 + 0x148),1,1);
  plVar1 = *(longlong **)(param_1 + 0x1c8);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14038430c();
    }
  }
  plVar1 = *(longlong **)(param_1 + 0x38);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_14038430c();
    }
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),1,1);
  return;
}


