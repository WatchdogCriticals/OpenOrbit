// FUN_14027ac68 @ 14027ac68 size=18

void FUN_14027ac68(void)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_14027aa51();
  FUN_14036ac40(uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


