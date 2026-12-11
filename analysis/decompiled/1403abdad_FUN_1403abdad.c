// FUN_1403abdad @ 1403abdad size=173

void FUN_1403abdad(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14038429b();
  }
  plVar1 = (longlong *)param_1[1];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1403abe5a();
  }
  if (*(int *)(param_1 + 4) != 2) {
    FUN_1400011d8(param_1[8],param_1[9],2,2);
    if (param_1[0xb] != -1) {
      FUN_1400011d8(param_1[0xb],param_1[0xc],2,2);
    }
  }
  FUN_1400011d8(param_1[0x14],param_1[0x15],8,0x70);
  if ((longlong *)param_1[0x18] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x18] + 0x10))();
  }
  plVar1 = (longlong *)param_1[2];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


