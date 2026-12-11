// FUN_1403b5935 @ 1403b5935 size=43

void FUN_1403b5935(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0xe8);
  if (lVar2 == 0) {
    FUN_14046a644(8,0xe8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


