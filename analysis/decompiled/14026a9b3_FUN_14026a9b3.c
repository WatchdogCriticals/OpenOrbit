// FUN_14026a9b3 @ 14026a9b3 size=46

void FUN_14026a9b3(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,0x4e0);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x4e0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


