// FUN_14000100c @ 14000100c size=11

void FUN_14000100c(void)

{
  code *pcVar1;
  
  FUN_1402a6b90();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


