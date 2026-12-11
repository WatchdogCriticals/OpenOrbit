// FUN_140432888 @ 140432888 size=43

void FUN_140432888(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x1d0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x1d0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


