// FUN_1403b5960 @ 1403b5960 size=43

void FUN_1403b5960(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x148);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x148);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


