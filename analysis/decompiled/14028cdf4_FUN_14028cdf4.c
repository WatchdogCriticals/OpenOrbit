// FUN_14028cdf4 @ 14028cdf4 size=128

void FUN_14028cdf4(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  char *pcVar4;
  longlong lVar5;
  
  param_3 = param_3 * 0x58;
  lVar5 = param_2 + -0x58;
  do {
    if (param_3 == 0) {
      pcVar4 = (char *)FUN_140361f10(0,0x12);
      if (pcVar4 == (char *)0x0) {
        FUN_14046a627(1,0x12);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      builtin_strncpy(pcVar4,"Timer non trovato.",0x12);
      *param_1 = 0x12;
      param_1[1] = pcVar4;
      param_1[2] = 0x12;
      return;
    }
    lVar1 = lVar5 + 0x58;
    param_3 = param_3 + -0x58;
    plVar2 = (longlong *)(lVar5 + 0x90);
    lVar5 = lVar1;
  } while (*plVar2 != param_4);
  param_1[1] = lVar1;
  *param_1 = 0xffffffffffffffff;
  return;
}


