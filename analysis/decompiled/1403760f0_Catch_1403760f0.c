// Catch@1403760f0 @ 1403760f0 size=26

void Catch_1403760f0(void)

{
  code *pcVar1;
  
  FUN_140478f30();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


