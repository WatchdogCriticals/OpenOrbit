// FUN_14046a5ff @ 14046a5ff size=40

void FUN_14046a5ff(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140001155();
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


