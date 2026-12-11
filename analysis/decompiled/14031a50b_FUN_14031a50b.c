// FUN_14031a50b @ 14031a50b size=128

void FUN_14031a50b(undefined1 *param_1,undefined8 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  char cVar4;
  longlong lVar5;
  
  if (*param_4 == -1) {
    lVar5 = 1;
    pcVar3 = (char *)FUN_140312e79(param_2);
    if (pcVar3 == (char *)0x0 || lVar5 != 1) {
      *param_1 = 0xc;
      *(undefined **)(param_1 + 8) = &DAT_140554304;
      *(undefined8 *)(param_1 + 0x10) = 0xf;
    }
    else {
      cVar1 = *pcVar3;
      cVar4 = '\x02' - (cVar1 == '\x02');
      if (cVar1 == '\0') {
        cVar4 = '\0';
      }
      *param_4 = cVar4;
      param_4[1] = cVar1;
      *param_1 = 0xff;
    }
  }
  else {
    uVar2 = FUN_1403031bd(param_3);
    *param_1 = 0x18;
    *(undefined2 *)(param_1 + 2) = uVar2;
  }
  return;
}


