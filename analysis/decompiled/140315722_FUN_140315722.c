// FUN_140315722 @ 140315722 size=101

void FUN_140315722(undefined1 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  char cVar4;
  longlong lVar5;
  
  lVar5 = 1;
  pcVar3 = (char *)FUN_140312e79(param_2);
  if (pcVar3 == (char *)0x0 || lVar5 != 1) {
    *(undefined **)(param_1 + 8) = &DAT_1405545f4;
    *(undefined8 *)(param_1 + 0x10) = 0x10;
    uVar2 = 0xc;
  }
  else {
    cVar1 = *pcVar3;
    cVar4 = '\x02' - (cVar1 == '\x01');
    if (cVar1 == '\0') {
      cVar4 = '\0';
    }
    param_1[1] = cVar4;
    param_1[2] = cVar1;
    uVar2 = 0xff;
  }
  *param_1 = uVar2;
  return;
}


