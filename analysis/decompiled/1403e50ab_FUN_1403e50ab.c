// FUN_1403e50ab @ 1403e50ab size=43

void FUN_1403e50ab(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x280);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x280);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


