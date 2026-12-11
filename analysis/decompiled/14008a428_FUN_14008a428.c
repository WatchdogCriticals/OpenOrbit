// FUN_14008a428 @ 14008a428 size=150

void FUN_14008a428(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x238),*(undefined8 *)(param_1 + 0x240),1,1);
  FUN_140097b7a(param_1);
  plVar1 = *(longlong **)(param_1 + 600);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d(param_1 + 600);
    }
  }
  if (*(longlong *)(param_1 + 0x260) != 0) {
    FUN_14007a030(param_1 + 0x260);
  }
  if (*(int *)(param_1 + 0x208) == 2) {
    return;
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220),1,1);
  return;
}


