// FUN_1403bb823 @ 1403bb823 size=46

void FUN_1403bb823(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x100);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x100);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


