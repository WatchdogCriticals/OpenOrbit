// FUN_14040c441 @ 14040c441 size=43

void FUN_14040c441(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x380);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x380);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


