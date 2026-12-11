// FUN_1400cb85e @ 1400cb85e size=177

void FUN_1400cb85e(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  lVar1 = *param_2;
  if (lVar1 == -1) {
    param_1[3] = param_2[3];
    lVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = lVar1;
    uVar5 = 0;
  }
  else {
    lVar2 = param_2[1];
    pcVar4 = (char *)FUN_140361f10(0,0x15);
    if (pcVar4 == (char *)0x0) {
      FUN_14046a627(1,0x15);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    builtin_strncpy(pcVar4,"response is not UTF-8",0x15);
    uVar5 = 1;
    FUN_1400011d8(lVar1,lVar2,1,1);
    param_1[1] = 0x15;
    param_1[2] = pcVar4;
    param_1[3] = 0x15;
  }
  *param_1 = uVar5;
  return;
}


