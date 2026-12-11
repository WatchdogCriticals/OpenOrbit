// FUN_1401dc5d1 @ 1401dc5d1 size=43

void FUN_1401dc5d1(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x800);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x800);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


