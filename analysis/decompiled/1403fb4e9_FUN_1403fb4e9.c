// FUN_1403fb4e9 @ 1403fb4e9 size=300

undefined8 FUN_1403fb4e9(longlong *param_1,uint param_2)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  ulonglong uVar6;
  
  lVar1 = param_1[2];
  if (param_2 < 0x80) {
    if (*param_1 == lVar1) {
      FUN_14046e324(param_1,lVar1,1,1,1);
    }
    *(byte *)(param_1[1] + lVar1) = (byte)param_2;
    lVar3 = 1;
  }
  else {
    uVar6 = 2;
    if (0x7ff < param_2) {
      uVar6 = 4 - (ulonglong)(param_2 < 0x10000);
    }
    if ((ulonglong)(*param_1 - lVar1) < uVar6) {
      FUN_14046e324(param_1,lVar1,uVar6,1,1);
    }
    bVar2 = (byte)param_2 & 0x3f | 0x80;
    lVar3 = param_1[1];
    bVar4 = (byte)(param_2 >> 6);
    if (param_2 < 0x800) {
      *(byte *)(lVar3 + lVar1) = bVar4 | 0xc0;
      *(byte *)(lVar3 + 1 + lVar1) = bVar2;
      lVar3 = 2;
    }
    else {
      bVar4 = bVar4 & 0x3f | 0x80;
      bVar5 = (byte)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        *(byte *)(lVar3 + lVar1) = bVar5 | 0xe0;
        *(byte *)(lVar3 + 1 + lVar1) = bVar4;
        *(byte *)(lVar3 + 2 + lVar1) = bVar2;
        lVar3 = 3;
      }
      else {
        *(byte *)(lVar3 + lVar1) = (byte)(param_2 >> 0x12) | 0xf0;
        *(byte *)(lVar3 + 1 + lVar1) = bVar5 & 0x3f | 0x80;
        *(byte *)(lVar3 + 2 + lVar1) = bVar4;
        *(byte *)(lVar3 + 3 + lVar1) = bVar2;
        lVar3 = 4;
      }
    }
  }
  param_1[2] = lVar3 + lVar1;
  return 0;
}


