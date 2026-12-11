// FUN_14022c3ae @ 14022c3ae size=46

void FUN_14022c3ae(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x1a30);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x1a30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


