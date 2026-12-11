// FUN_1403fd7a3 @ 1403fd7a3 size=46

void FUN_1403fd7a3(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x9b8);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x9b8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


