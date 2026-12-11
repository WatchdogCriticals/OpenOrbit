// FUN_14017070f @ 14017070f size=46

void FUN_14017070f(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x2c98);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x2c98);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


