// FUN_14021b13f @ 14021b13f size=125

void FUN_14021b13f(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),1,1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 200),1,1);
  plVar1 = *(longlong **)(param_1 + 0xd8);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
    }
  }
  FUN_14007ea27(param_1);
  FUN_14021a7d1(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


