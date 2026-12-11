// FUN_140368c10 @ 140368c10 size=90

longlong FUN_140368c10(undefined8 param_1,longlong param_2)

{
  short *psVar1;
  longlong lVar2;
  longlong lVar3;
  
  psVar1 = (short *)FUN_140366de0();
  if ((psVar1 == (short *)0x0) || ((param_2 == 2 && (*psVar1 == 0x2e2e)))) {
    lVar2 = 0;
  }
  else {
    do {
      lVar3 = param_2;
      if (lVar3 == 0) {
        return 0;
      }
      param_2 = lVar3 + -1;
    } while (*(char *)((longlong)psVar1 + lVar3 + -1) != '.');
    lVar2 = (longlong)psVar1 + lVar3;
    if (lVar3 + -1 == 0) {
      lVar2 = 0;
    }
  }
  return lVar2;
}


