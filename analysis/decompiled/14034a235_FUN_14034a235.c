// FUN_14034a235 @ 14034a235 size=1207

undefined8 FUN_14034a235(longlong *param_1,longlong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  bool bVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  lVar5 = param_1[1];
  lVar6 = param_2[1];
  uVar7 = param_1[2];
  uVar10 = param_2[2];
  if (*param_1 == -1) {
    if (*param_2 == -1) {
      if (uVar7 != uVar10) {
        return 0;
      }
      if (uVar7 < 0x10) {
        uVar10 = 0;
        while (uVar7 != uVar10) {
          pbVar1 = (byte *)(lVar5 + uVar10);
          pbVar2 = (byte *)(lVar6 + uVar10);
          uVar10 = uVar10 + 1;
          if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) !=
              (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2)) {
            return 0;
          }
        }
      }
      else {
        uVar10 = 0;
        lVar11 = lVar5;
        lVar12 = lVar6;
        do {
          bVar8 = true;
          lVar9 = 0;
          do {
            bVar8 = (bool)(bVar8 & (byte)(((byte)(*(byte *)(lVar11 + lVar9) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar11 + lVar9)) ==
                                   (byte)(((byte)(*(byte *)(lVar12 + lVar9) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar12 + lVar9)));
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0x10);
          if (!bVar8) {
            return 0;
          }
          uVar10 = uVar10 + 1;
          lVar12 = lVar12 + 0x10;
          lVar11 = lVar11 + 0x10;
        } while (uVar10 != uVar7 >> 4);
        if ((uVar7 & 0xf) != 0) {
          bVar8 = true;
          lVar11 = -0x10;
          do {
            bVar3 = *(byte *)(lVar5 + uVar7 + lVar11);
            bVar4 = *(byte *)(lVar6 + uVar7 + lVar11);
            bVar8 = (bool)(bVar8 & (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3) ==
                                   (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4));
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0);
          goto LAB_14034a5cb;
        }
      }
    }
    else {
      if (uVar7 != uVar10) {
        return 0;
      }
      if (uVar7 < 0x10) {
        uVar10 = 0;
        while (uVar7 != uVar10) {
          pbVar1 = (byte *)(lVar5 + uVar10);
          pbVar2 = (byte *)(lVar6 + uVar10);
          uVar10 = uVar10 + 1;
          if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) !=
              (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2)) {
            return 0;
          }
        }
      }
      else {
        uVar10 = 0;
        lVar11 = lVar5;
        lVar12 = lVar6;
        do {
          bVar8 = true;
          lVar9 = 0;
          do {
            bVar8 = (bool)(bVar8 & (byte)(((byte)(*(byte *)(lVar11 + lVar9) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar11 + lVar9)) ==
                                   (byte)(((byte)(*(byte *)(lVar12 + lVar9) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar12 + lVar9)));
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0x10);
          if (!bVar8) {
            return 0;
          }
          uVar10 = uVar10 + 1;
          lVar12 = lVar12 + 0x10;
          lVar11 = lVar11 + 0x10;
        } while (uVar10 != uVar7 >> 4);
        if ((uVar7 & 0xf) != 0) {
          bVar8 = true;
          lVar11 = -0x10;
          do {
            bVar3 = *(byte *)(lVar5 + uVar7 + lVar11);
            bVar4 = *(byte *)(lVar6 + uVar7 + lVar11);
            bVar8 = (bool)(bVar8 & (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3) ==
                                   (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4));
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0);
          goto LAB_14034a5cb;
        }
      }
    }
  }
  else if (*param_2 == -1) {
    if (uVar7 != uVar10) {
      return 0;
    }
    if (uVar7 < 0x10) {
      uVar10 = 0;
      while (uVar7 != uVar10) {
        pbVar1 = (byte *)(lVar5 + uVar10);
        pbVar2 = (byte *)(lVar6 + uVar10);
        uVar10 = uVar10 + 1;
        if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) !=
            (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2)) {
          return 0;
        }
      }
    }
    else {
      uVar10 = 0;
      lVar11 = lVar5;
      lVar12 = lVar6;
      do {
        bVar8 = true;
        lVar9 = 0;
        do {
          bVar8 = (bool)(bVar8 & (byte)(((byte)(*(byte *)(lVar11 + lVar9) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar11 + lVar9)) ==
                                 (byte)(((byte)(*(byte *)(lVar12 + lVar9) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar12 + lVar9)));
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x10);
        if (!bVar8) {
          return 0;
        }
        uVar10 = uVar10 + 1;
        lVar12 = lVar12 + 0x10;
        lVar11 = lVar11 + 0x10;
      } while (uVar10 != uVar7 >> 4);
      if ((uVar7 & 0xf) != 0) {
        bVar8 = true;
        lVar11 = -0x10;
        do {
          bVar3 = *(byte *)(lVar5 + uVar7 + lVar11);
          bVar4 = *(byte *)(lVar6 + uVar7 + lVar11);
          bVar8 = (bool)(bVar8 & (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3) ==
                                 (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4));
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0);
        goto LAB_14034a5cb;
      }
    }
  }
  else {
    if (uVar7 != uVar10) {
      return 0;
    }
    if (uVar7 < 0x10) {
      uVar10 = 0;
      while (uVar7 != uVar10) {
        pbVar1 = (byte *)(lVar5 + uVar10);
        pbVar2 = (byte *)(lVar6 + uVar10);
        uVar10 = uVar10 + 1;
        if ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) !=
            (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2)) {
          return 0;
        }
      }
    }
    else {
      uVar10 = 0;
      lVar11 = lVar5;
      lVar12 = lVar6;
      do {
        bVar8 = true;
        lVar9 = 0;
        do {
          bVar8 = (bool)(bVar8 & (byte)(((byte)(*(byte *)(lVar11 + lVar9) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar11 + lVar9)) ==
                                 (byte)(((byte)(*(byte *)(lVar12 + lVar9) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar12 + lVar9)));
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x10);
        if (!bVar8) {
          return 0;
        }
        uVar10 = uVar10 + 1;
        lVar12 = lVar12 + 0x10;
        lVar11 = lVar11 + 0x10;
      } while (uVar10 != uVar7 >> 4);
      if ((uVar7 & 0xf) != 0) {
        bVar8 = true;
        lVar11 = -0x10;
        do {
          bVar3 = *(byte *)(lVar5 + uVar7 + lVar11);
          bVar4 = *(byte *)(lVar6 + uVar7 + lVar11);
          bVar8 = (bool)(bVar8 & (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3) ==
                                 (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4));
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0);
LAB_14034a5cb:
        if (bVar8) {
          return CONCAT71((int7)(lVar5 + uVar7 >> 8),1);
        }
        return 0;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
}


