// FUN_1403e3fcf @ 1403e3fcf size=43

void FUN_1403e3fcf(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0xc0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0xc0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


