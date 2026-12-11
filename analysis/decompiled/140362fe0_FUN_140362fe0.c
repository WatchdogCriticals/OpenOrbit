// FUN_140362fe0 @ 140362fe0 size=24

void FUN_140362fe0(void)

{
  code *pcVar1;
  
  FUN_140362ff8();
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


