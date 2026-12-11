// FUN_140364550 @ 140364550 size=17

void FUN_140364550(void)

{
  code *pcVar1;
  
  FUN_140362fc0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


