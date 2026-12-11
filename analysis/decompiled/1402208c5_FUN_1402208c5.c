// FUN_1402208c5 @ 1402208c5 size=46

void FUN_1402208c5(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x1650);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x1650);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


