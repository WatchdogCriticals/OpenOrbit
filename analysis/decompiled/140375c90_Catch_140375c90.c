// Catch@140375c90 @ 140375c90 size=26

void Catch_140375c90(void)

{
  code *pcVar1;
  
  FUN_140478f30();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


