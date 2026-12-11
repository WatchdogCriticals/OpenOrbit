// FUN_14026a9e1 @ 14026a9e1 size=179

void FUN_14026a9e1(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x98),1,1);
  if (*(longlong *)(param_1 + 0x50) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),1,1);
  }
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48));
  plVar1 = *(longlong **)(param_1 + 0x80);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
    }
  }
  if (*(longlong *)(param_1 + 0x20) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),1,1);
  }
  if (*(longlong *)(param_1 + 0x68) == -1) {
    return;
  }
  FUN_1400011d8(*(longlong *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),1,1);
  return;
}


