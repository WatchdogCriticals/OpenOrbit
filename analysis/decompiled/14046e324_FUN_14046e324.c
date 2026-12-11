// FUN_14046e324 @ 14046e324 size=40

void FUN_14046e324(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140054248();
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


