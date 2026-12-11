// FUN_1403631b0 @ 1403631b0 size=17

void FUN_1403631b0(void)

{
  code *pcVar1;
  
  FUN_1403631d0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


