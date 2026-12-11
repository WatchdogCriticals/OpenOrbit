// Catch@140362080 @ 140362080 size=23

void Catch_140362080(void)

{
  code *pcVar1;
  
  FUN_140478f30();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


