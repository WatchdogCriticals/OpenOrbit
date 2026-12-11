// FUN_1403b5da0 @ 1403b5da0 size=202

void FUN_1403b5da0(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x150),1,1);
  FUN_1403b5e6a(param_1);
  if (*(int *)(param_1 + 0x90) != -1) {
    FUN_1403b5f1e(param_1 + 0x90);
  }
  plVar1 = *(longlong **)(param_1 + 0x200);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x200);
  }
  FUN_1403b5e6a(param_1 + 0x168);
  plVar1 = *(longlong **)(param_1 + 0x1f0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x1f0);
  }
  plVar1 = *(longlong **)(param_1 + 0x1f8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  plVar1 = *(longlong **)(param_1 + 0x208);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b78b3(param_1 + 0x208);
  }
  plVar1 = *(longlong **)(param_1 + 0x210);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7900();
    return;
  }
  return;
}


