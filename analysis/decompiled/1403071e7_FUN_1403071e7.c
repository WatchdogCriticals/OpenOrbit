// FUN_1403071e7 @ 1403071e7 size=43

void FUN_1403071e7(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x88);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x88);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


