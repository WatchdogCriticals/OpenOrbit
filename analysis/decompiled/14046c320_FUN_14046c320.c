// FUN_14046c320 @ 14046c320 size=17

void FUN_14046c320(void)

{
  code *pcVar1;
  
  FUN_14046c340();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


