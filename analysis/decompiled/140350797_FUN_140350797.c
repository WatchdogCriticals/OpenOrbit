// FUN_140350797 @ 140350797 size=43

void FUN_140350797(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x278);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x278);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


