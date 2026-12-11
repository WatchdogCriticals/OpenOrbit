// FUN_1403a243d @ 1403a243d size=43

void FUN_1403a243d(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x460);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x460);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


