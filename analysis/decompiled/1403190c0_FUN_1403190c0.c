// FUN_1403190c0 @ 1403190c0 size=229

void FUN_1403190c0(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  ushort *puVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  lVar6 = 2;
  puVar2 = (ushort *)FUN_140312e79(param_2);
  if (puVar2 == (ushort *)0x0 || lVar6 != 2) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    uVar5 = 1;
    uVar7 = 3;
    pcVar3 = "u16";
    lVar6 = 0x10;
  }
  else {
    uVar7 = (ulonglong)(ushort)(*puVar2 << 8 | *puVar2 >> 8);
    lVar6 = FUN_140312e79(param_2);
    if (lVar6 == 0) {
      uVar5 = 1;
      pcVar3 = (char *)0xb;
      lVar6 = 8;
      uVar7 = 0;
    }
    else {
      if ((longlong)uVar7 < 0) {
        uVar5 = 0;
LAB_14031910e:
        FUN_14046a627(uVar5,uVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (uVar7 == 0) {
        pcVar3 = (char *)0x1;
        uVar4 = 0;
      }
      else {
        pcVar3 = (char *)FUN_140361f10(0,uVar7);
        if (pcVar3 == (char *)0x0) {
          uVar5 = 1;
          goto LAB_14031910e;
        }
        FUN_140469a10(pcVar3,lVar6,uVar7);
        uVar4 = uVar7;
      }
      param_1[1] = uVar4;
      lVar6 = 0x10;
      uVar5 = 0;
    }
  }
  *(char **)((longlong)param_1 + lVar6) = pcVar3;
  param_1[3] = uVar7;
  *param_1 = uVar5;
  return;
}


