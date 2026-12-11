// FUN_1403e50d6 @ 1403e50d6 size=43

void FUN_1403e50d6(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x908);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x908);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


