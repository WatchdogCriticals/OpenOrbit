// FUN_14017073d @ 14017073d size=54

void FUN_14017073d(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x350);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  FUN_14007a4bd(param_1);
  FUN_14006dd6e(param_1 + 0x88);
  return;
}


