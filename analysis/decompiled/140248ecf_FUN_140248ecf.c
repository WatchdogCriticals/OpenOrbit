// FUN_140248ecf @ 140248ecf size=46

void FUN_140248ecf(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x2f0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x2f0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


