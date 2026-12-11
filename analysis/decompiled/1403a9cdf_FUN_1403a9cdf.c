// FUN_1403a9cdf @ 1403a9cdf size=58

void FUN_1403a9cdf(longlong param_1)

{
  longlong *plVar1;
  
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


