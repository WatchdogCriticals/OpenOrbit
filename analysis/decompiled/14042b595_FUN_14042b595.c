// FUN_14042b595 @ 14042b595 size=46

void FUN_14042b595(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x6d0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x6d0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


