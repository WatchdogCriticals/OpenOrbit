// FUN_14043285d @ 14043285d size=43

void FUN_14043285d(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x170);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x170);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


