// FUN_14046c3a5 @ 14046c3a5 size=17

void FUN_14046c3a5(void)

{
  code *pcVar1;
  
  FUN_14046c320();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


