// FUN_14018c6da @ 14018c6da size=46

void FUN_14018c6da(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0xf88);
  if (lVar2 == 0) {
    FUN_14046a644(8,0xf88);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


