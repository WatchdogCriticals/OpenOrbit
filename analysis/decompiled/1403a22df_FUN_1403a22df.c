// FUN_1403a22df @ 1403a22df size=43

void FUN_1403a22df(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x400);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x400);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


