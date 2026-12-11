// FUN_1403b9f64 @ 1403b9f64 size=150

void FUN_1403b9f64(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x148);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9ffa(param_1 + 0x148);
  }
  FUN_1403b5f1e(param_1);
  plVar1 = *(longlong **)(param_1 + 0x150);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x150);
  }
  FUN_1403b5e6a(param_1 + 0xb0);
  plVar1 = *(longlong **)(param_1 + 0x138);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x138);
  }
  plVar1 = *(longlong **)(param_1 + 0x140);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  plVar1 = *(longlong **)(param_1 + 0x158);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7900();
    return;
  }
  return;
}


