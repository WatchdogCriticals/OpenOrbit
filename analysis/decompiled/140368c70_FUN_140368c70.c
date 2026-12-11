// FUN_140368c70 @ 140368c70 size=119

short * FUN_140368c70(undefined8 param_1,longlong param_2)

{
  short *psVar1;
  short *psVar2;
  longlong lVar3;
  
  psVar1 = (short *)FUN_140366de0();
  if (psVar1 == (short *)0x0) {
    psVar1 = (short *)0x0;
  }
  else {
    psVar2 = psVar1;
    if ((param_2 == 2) && (*psVar1 == 0x2e2e)) {
      psVar1 = (short *)0x0;
    }
    else {
      do {
        lVar3 = param_2;
        if (lVar3 == 0) {
          psVar2 = (short *)0x0;
          goto LAB_140368cd3;
        }
        param_2 = lVar3 + -1;
      } while (*(char *)((longlong)psVar1 + lVar3 + -1) != '.');
      if (lVar3 + -1 == 0) {
        psVar1 = (short *)0x0;
      }
      else {
        psVar1 = (short *)((longlong)psVar1 + lVar3);
      }
    }
LAB_140368cd3:
    if (psVar2 != (short *)0x0) {
      psVar1 = psVar2;
    }
  }
  return psVar1;
}


