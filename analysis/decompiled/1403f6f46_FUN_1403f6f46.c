// FUN_1403f6f46 @ 1403f6f46 size=43

void FUN_1403f6f46(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1403f3d45();
  LOCK();
  plVar1 = (longlong *)(param_1 + -0x10);
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4(param_1 + -0x10);
    return;
  }
  return;
}


