// FUN_1403d0069 @ 1403d0069 size=220

undefined8 FUN_1403d0069(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  bool bVar7;
  
  lVar3 = param_2;
  FUN_1403c4f57();
  if ((lVar3 != 0) && (param_3 != 0)) {
    uVar4 = *(uint *)(param_1 + 0x20);
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = *(uint *)(param_1 + 0x1c);
    lVar5 = 0;
    do {
      bVar6 = (byte)(((uVar4 | 2) ^ 1) * (uVar4 | 2) >> 8) ^ *(byte *)(param_2 + lVar5);
      uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_14057770c + (ulonglong)(byte)((byte)uVar1 ^ bVar6) * 4);
      uVar2 = ((uVar1 & 0xff) + uVar2) * 0x8088405 + 1;
      uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_14057770c + (ulonglong)(uVar4 & 0xff ^ uVar2 >> 0x18) * 4)
      ;
      *(byte *)(param_2 + lVar5) = bVar6;
      if (lVar3 + -1 == lVar5) break;
      bVar7 = param_3 + -1 != lVar5;
      lVar5 = lVar5 + 1;
    } while (bVar7);
    *(uint *)(param_1 + 0x20) = uVar4;
    *(uint *)(param_1 + 0x18) = uVar1;
    *(uint *)(param_1 + 0x1c) = uVar2;
  }
  return 0;
}


