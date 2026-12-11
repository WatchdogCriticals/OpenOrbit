// FUN_14046fa25 @ 14046fa25 size=66

void FUN_14046fa25(void)

{
  code *pcVar1;
  
  FUN_14046beac(0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


