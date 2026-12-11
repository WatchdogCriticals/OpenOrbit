// FUN_1403f7344 @ 1403f7344 size=49

void FUN_1403f7344(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1403f7375(param_1 + -0x80);
  LOCK();
  plVar1 = (longlong *)(param_1 + -0x80);
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f1a4e(param_1 + -0x80);
    return;
  }
  return;
}


