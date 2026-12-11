// FUN_140363590 @ 140363590 size=271

undefined8 FUN_140363590(longlong *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  lVar1 = param_1[2];
  uVar3 = 1;
  if ((0x7f < param_2) && (uVar3 = 2, 0x7ff < param_2)) {
    uVar3 = 4 - (ulonglong)(param_2 < 0x10000);
  }
  if ((ulonglong)(*param_1 - lVar1) < uVar3) {
    FUN_14047e490(param_1,lVar1,uVar3,1,1);
  }
  lVar2 = param_1[1];
  if (param_2 < 0x80) {
    *(byte *)(lVar2 + lVar1) = (byte)param_2;
  }
  else {
    bVar4 = (byte)param_2 & 0x3f | 0x80;
    bVar5 = (byte)(param_2 >> 6);
    if (param_2 < 0x800) {
      *(byte *)(lVar2 + lVar1) = bVar5 | 0xc0;
      *(byte *)(lVar2 + 1 + lVar1) = bVar4;
    }
    else {
      bVar5 = bVar5 & 0x3f | 0x80;
      bVar6 = (byte)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        *(byte *)(lVar2 + lVar1) = bVar6 | 0xe0;
        *(byte *)(lVar2 + 1 + lVar1) = bVar5;
        *(byte *)(lVar2 + 2 + lVar1) = bVar4;
      }
      else {
        *(byte *)(lVar2 + lVar1) = (byte)(param_2 >> 0x12) | 0xf0;
        *(byte *)(lVar2 + 1 + lVar1) = bVar6 & 0x3f | 0x80;
        *(byte *)(lVar2 + 2 + lVar1) = bVar5;
        *(byte *)(lVar2 + 3 + lVar1) = bVar4;
      }
    }
  }
  param_1[2] = uVar3 + lVar1;
  return 0;
}


