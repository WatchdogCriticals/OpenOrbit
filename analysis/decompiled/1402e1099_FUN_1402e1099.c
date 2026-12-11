// FUN_1402e1099 @ 1402e1099 size=43

void FUN_1402e1099(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x18);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


