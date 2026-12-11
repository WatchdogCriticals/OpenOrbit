// FUN_14002e811 @ 14002e811 size=300

undefined8 FUN_14002e811(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (param_2 == param_4) {
    if (param_2 < 0x10) {
      uVar6 = 0;
      do {
        if (param_2 == uVar6) goto LAB_14002e939;
        pbVar1 = (byte *)(param_1 + uVar6);
        pbVar2 = (byte *)(param_3 + uVar6);
        uVar6 = uVar6 + 1;
      } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
               (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
    }
    else {
      uVar6 = param_2 >> 4;
      uVar8 = 0;
      lVar9 = param_1;
      lVar10 = param_3;
      do {
        bVar5 = true;
        lVar7 = 0;
        do {
          bVar5 = (bool)(bVar5 & (byte)(((byte)(*(byte *)(lVar9 + lVar7) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar9 + lVar7)) ==
                                 (byte)(((byte)(*(byte *)(lVar10 + lVar7) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar10 + lVar7)));
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x10);
        if (!bVar5) {
          return 0;
        }
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 0x10;
        lVar9 = lVar9 + 0x10;
      } while (uVar8 != uVar6);
      if ((param_2 & 0xf) == 0) {
LAB_14002e939:
        return CONCAT71((int7)(uVar6 >> 8),1);
      }
      bVar5 = true;
      lVar9 = -0x10;
      do {
        bVar3 = *(byte *)(param_1 + param_2 + lVar9);
        bVar4 = *(byte *)(param_3 + param_2 + lVar9);
        bVar5 = (bool)(bVar5 & (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3) ==
                               (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4));
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0);
      if (bVar5) {
        return 1;
      }
    }
  }
  return 0;
}


