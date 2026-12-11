// FUN_14009135f @ 14009135f size=46

void FUN_14009135f(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x218);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x218);
  }
  FUN_1400849c3(param_1);
  return;
}


