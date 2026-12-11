// FUN_1402dba36 @ 1402dba36 size=43

void FUN_1402dba36(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x2000);
  if (lVar2 == 0) {
    FUN_14046a627(1,0x2000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


