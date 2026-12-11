// FUN_14008f031 @ 14008f031 size=42

void FUN_14008f031(longlong param_1)

{
  longlong *plVar1;
  
  FUN_140084d02();
  plVar1 = *(longlong **)(param_1 + 0x168);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b8dcf();
    return;
  }
  return;
}


