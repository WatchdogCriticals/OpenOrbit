// FUN_14020bffd @ 14020bffd size=46

void FUN_14020bffd(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0xab0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0xab0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


