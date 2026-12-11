// FUN_1401dc774 @ 1401dc774 size=70

void FUN_1401dc774(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_14007c641(*param_1,param_1[1]);
  FUN_14007ea27(param_1 + 2);
  FUN_14008a3cf(param_1 + 0x15);
  plVar1 = (longlong *)param_1[0x19];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


