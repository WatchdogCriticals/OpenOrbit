// FUN_14031a07a @ 14031a07a size=99

void FUN_14031a07a(undefined1 *param_1,undefined8 param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  longlong lVar4;
  
  lVar4 = 1;
  pbVar2 = (byte *)FUN_140312e79(param_2);
  if (pbVar2 == (byte *)0x0 || lVar4 != 1) {
    *param_1 = 0xc;
    *(undefined **)(param_1 + 8) = &DAT_140556381;
    *(undefined8 *)(param_1 + 0x10) = 0xb;
  }
  else {
    bVar1 = *pbVar2;
    bVar3 = bVar1;
    if ((1 < bVar1) && (bVar3 = 3, bVar1 == 0x40)) {
      bVar3 = 2;
    }
    param_1[1] = bVar3;
    param_1[2] = bVar1;
    *param_1 = 0xff;
  }
  return;
}


