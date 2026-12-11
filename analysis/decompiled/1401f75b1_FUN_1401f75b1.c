// FUN_1401f75b1 @ 1401f75b1 size=11

void FUN_1401f75b1(void)

{
  code *pcVar1;
  
  FUN_1401f75bc();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


