// FUN_14008eed5 @ 14008eed5 size=46

void FUN_14008eed5(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x168);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b5f64(param_1 + 0x168);
  }
  FUN_140084d02(param_1);
  return;
}


