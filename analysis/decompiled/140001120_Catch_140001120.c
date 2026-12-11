// Catch@140001120 @ 140001120 size=21

void Catch_140001120(void)

{
  code *pcVar1;
  
  FUN_140478f30();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


