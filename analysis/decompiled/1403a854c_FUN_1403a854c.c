// FUN_1403a854c @ 1403a854c size=46

void FUN_1403a854c(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,1000);
  if (lVar2 == 0) {
    FUN_14046a644(8,1000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


