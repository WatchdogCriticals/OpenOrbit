// FUN_1400dedc4 @ 1400dedc4 size=210

void FUN_1400dedc4(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14034c486(*(undefined8 *)(param_1 + 0x1e0));
  FUN_14034c486(*(undefined8 *)(param_1 + 0x1e8));
  plVar1 = *(longlong **)(param_1 + 0x208);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x210));
    }
  }
  if (*(longlong *)(param_1 + 0x128) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x130),1,1);
  }
  if (*(longlong *)(param_1 + 0x148) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x150),1,1);
  }
  FUN_1400df0a4(param_1 + 0x160);
  FUN_14003022b(param_1);
  if (*(longlong *)(param_1 + 0x178) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x178),*(undefined8 *)(param_1 + 0x180),1,1);
  }
  FUN_1400d2b70(param_1 + 0x60);
  return;
}


