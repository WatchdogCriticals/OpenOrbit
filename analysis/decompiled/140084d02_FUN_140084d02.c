// FUN_140084d02 @ 140084d02 size=107

void FUN_140084d02(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x148);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9ffa(param_1 + 0x148);
  }
  FUN_140084df2(param_1);
  plVar1 = *(longlong **)(param_1 + 0x150);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x150);
  }
  FUN_14007ea27(param_1 + 0xb0);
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


