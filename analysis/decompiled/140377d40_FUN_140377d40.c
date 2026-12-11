// FUN_140377d40 @ 140377d40 size=17

void FUN_140377d40(void)

{
  code *pcVar1;
  
  FUN_140377d60();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


