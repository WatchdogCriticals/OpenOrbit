// FUN_1403a95ea @ 1403a95ea size=46

void FUN_1403a95ea(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x1f8);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x1f8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


