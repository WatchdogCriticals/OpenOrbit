// FUN_140433f69 @ 140433f69 size=251

ulonglong FUN_140433f69(uint param_1,uint param_2,byte param_3,byte param_4,byte param_5,
                       byte param_6)

{
  short sVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 unaff_RSI;
  ushort uVar6;
  ulonglong unaff_RDI;
  byte bVar7;
  
  uVar5 = (uint)unaff_RSI;
  uVar2 = 1;
  if (param_3 != 0 && 0xf3 < (byte)((char)param_2 - 0xdU)) {
    uVar5 = (uint)CONCAT71((int7)((ulonglong)unaff_RSI >> 8),0x3b < param_5 || 0x17 < param_4);
    if (param_6 < 0x3d && (0x3b >= param_5 && 0x17 >= param_4)) {
      bVar7 = 0x3a;
      if (param_6 < 0x3a) {
        bVar7 = param_6;
      }
      bVar3 = 0x1e;
      if ((0x15aaU >> (param_2 & 0x1f) & 1) == 0) {
        uVar5 = 0xa50;
        if (((0xa50U >> (param_2 & 0x1f) & 1) == 0) && (bVar3 = 0x1c, (param_1 & 3) == 0)) {
          sVar1 = (short)param_1;
          uVar6 = (ushort)(sVar1 * 0x5c29) >> 2 | sVar1 * 0x4000;
          unaff_RDI = (ulonglong)CONCAT11((char)(uVar6 >> 8),0x28f < uVar6);
          uVar4 = (ushort)(sVar1 * 0x5c29) >> 4 | sVar1 * -0x7000;
          uVar5 = (uint)uVar4;
          bVar3 = (uVar4 < 0xa4 || 0x28f < uVar6) | 0x1c;
        }
        if (bVar3 < param_3) goto LAB_140434012;
      }
      uVar5 = (param_1 * 0x200 + ((param_2 & 0xff) << 5 | (uint)param_3)) - 0x7800;
      unaff_RDI = (ulonglong)((uint)param_4 << 0xb | (uint)param_5 << 5 | (uint)(bVar7 >> 1));
      uVar2 = 0;
    }
  }
LAB_140434012:
  return (ulonglong)uVar2 | (ulonglong)(uVar5 << 0x10) | (unaff_RDI & 0xffff) << 0x20;
}


