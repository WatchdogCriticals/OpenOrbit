// FUN_14046a627 @ 14046a627 size=29

void FUN_14046a627(longlong param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14046a644();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


