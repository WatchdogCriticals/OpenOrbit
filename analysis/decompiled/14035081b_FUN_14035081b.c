// FUN_14035081b @ 14035081b size=43

void FUN_14035081b(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x2d8);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x2d8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


