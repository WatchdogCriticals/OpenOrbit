// FUN_140318186 @ 140318186 size=223

void FUN_140318186(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 1;
  lVar5 = 1;
  pbVar2 = (byte *)FUN_140312e79(param_2);
  if (pbVar2 == (byte *)0x0 || lVar5 != 1) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    uVar6 = 2;
    pcVar3 = "u8";
    lVar5 = 0x10;
  }
  else {
    uVar6 = (ulonglong)*pbVar2;
    lVar5 = FUN_140312e79(param_2);
    if (lVar5 == 0) {
      pcVar3 = (char *)0xb;
      lVar5 = 8;
      uVar6 = 0;
    }
    else {
      if ((longlong)uVar6 < 0) {
        uVar7 = 0;
LAB_1403181d5:
        FUN_14046a627(uVar7,uVar6);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (uVar6 == 0) {
        pcVar3 = (char *)0x1;
        uVar4 = 0;
      }
      else {
        pcVar3 = (char *)FUN_140361f10(0,uVar6);
        if (pcVar3 == (char *)0x0) {
          uVar7 = 1;
          goto LAB_1403181d5;
        }
        FUN_140469a10(pcVar3,lVar5,uVar6);
        uVar4 = uVar6;
      }
      param_1[1] = uVar4;
      lVar5 = 0x10;
      uVar7 = 0;
    }
  }
  *(char **)((longlong)param_1 + lVar5) = pcVar3;
  param_1[3] = uVar6;
  *param_1 = uVar7;
  return;
}


