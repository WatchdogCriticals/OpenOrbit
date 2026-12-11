// FUN_14019b190 @ 14019b190 size=42

void FUN_14019b190(longlong param_1)

{
  longlong *plVar1;
  
  FUN_14008a3cf();
  plVar1 = *(longlong **)(param_1 + 0x80);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140199cf0();
    return;
  }
  return;
}


