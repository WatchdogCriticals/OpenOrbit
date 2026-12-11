// FUN_14047d18d @ 14047d18d size=45

void FUN_14047d18d(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_14002319f();
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


