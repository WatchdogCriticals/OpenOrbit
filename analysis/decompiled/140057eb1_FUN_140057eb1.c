// FUN_140057eb1 @ 140057eb1 size=247

undefined8 FUN_140057eb1(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  byte bVar6;
  
  lVar1 = param_1[2];
  uVar5 = 1;
  if ((0x7f < param_2) && (uVar5 = 2, 0x7ff < param_2)) {
    uVar5 = 4 - (ulonglong)(param_2 < 0x10000);
  }
  if ((ulonglong)(*param_1 - lVar1) < uVar5) {
    FUN_14047ca14(param_1,lVar1,uVar5,1,1);
  }
  lVar2 = param_1[1];
  if (param_2 < 0x80) {
    *(byte *)(lVar2 + lVar1) = (byte)param_2;
  }
  else {
    bVar3 = (byte)param_2 & 0x3f | 0x80;
    bVar4 = (byte)(param_2 >> 6);
    if (param_2 < 0x800) {
      *(byte *)(lVar2 + lVar1) = bVar4 | 0xc0;
      *(byte *)(lVar2 + 1 + lVar1) = bVar3;
    }
    else {
      bVar4 = bVar4 & 0x3f | 0x80;
      bVar6 = (byte)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        *(byte *)(lVar2 + lVar1) = bVar6 | 0xe0;
        *(byte *)(lVar2 + 1 + lVar1) = bVar4;
        *(byte *)(lVar2 + 2 + lVar1) = bVar3;
      }
      else {
        *(byte *)(lVar2 + lVar1) = (byte)(param_2 >> 0x12) | 0xf0;
        *(byte *)(lVar2 + 1 + lVar1) = bVar6 & 0x3f | 0x80;
        *(byte *)(lVar2 + 2 + lVar1) = bVar4;
        *(byte *)(lVar2 + 3 + lVar1) = bVar3;
      }
    }
  }
  param_1[2] = uVar5 + lVar1;
  return 0;
}


