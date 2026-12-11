// FUN_1400302fd @ 1400302fd size=69

longlong FUN_1400302fd(undefined1 param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined1 *)FUN_140361f10(0,1);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_14046a644(1,1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = param_1;
  lVar3 = FUN_140004050(0x14,puVar2,&DAT_1404c1cc8);
  return lVar3 + 1;
}


