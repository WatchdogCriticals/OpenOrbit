// FUN_1400cc950 @ 1400cc950 size=75

void FUN_1400cc950(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_14007c641(*param_1,param_1[1]);
  (**(code **)(*(longlong *)param_1[2] + 0x10))();
  (**(code **)(*(longlong *)param_1[3] + 0x10))();
  FUN_14008a3cf(param_1 + 4);
  plVar1 = (longlong *)param_1[8];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


