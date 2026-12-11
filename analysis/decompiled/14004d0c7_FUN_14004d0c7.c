// FUN_14004d0c7 @ 14004d0c7 size=344

undefined8 FUN_14004d0c7(longlong *param_1,void *param_2,size_t param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  bool bVar6;
  int iVar7;
  undefined4 extraout_var;
  size_t sVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  void *pvVar12;
  
  if ((char)param_1[2] == '\0') {
    if (param_1[1] == param_3) {
      iVar7 = memcmp((void *)*param_1,param_2,param_3);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar7) >> 8),iVar7 == 0);
    }
  }
  else if (param_1[1] == param_3) {
    lVar5 = *param_1;
    if (param_3 < 0x10) {
      sVar8 = 0;
      do {
        if (param_3 == sVar8) goto LAB_14004d21b;
        pbVar1 = (byte *)(lVar5 + sVar8);
        pbVar2 = (byte *)((longlong)param_2 + sVar8);
        sVar8 = sVar8 + 1;
      } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
               (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
    }
    else {
      uVar10 = 0;
      lVar11 = lVar5;
      pvVar12 = param_2;
      do {
        bVar6 = true;
        lVar9 = 0;
        do {
          bVar6 = (bool)(bVar6 & (byte)(((byte)(*(byte *)(lVar11 + lVar9) + 0xbf) < 0x1a) << 5 |
                                       *(byte *)(lVar11 + lVar9)) ==
                                 (byte)(((byte)(*(byte *)((longlong)pvVar12 + lVar9) + 0xbf) < 0x1a)
                                        << 5 | *(byte *)((longlong)pvVar12 + lVar9)));
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0x10);
        if (!bVar6) {
          return 0;
        }
        uVar10 = uVar10 + 1;
        pvVar12 = (void *)((longlong)pvVar12 + 0x10);
        lVar11 = lVar11 + 0x10;
      } while (uVar10 != param_3 >> 4);
      if ((param_3 & 0xf) == 0) {
LAB_14004d21b:
        return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
      }
      bVar6 = true;
      lVar11 = -0x10;
      do {
        bVar3 = *(byte *)(lVar5 + param_3 + lVar11);
        bVar4 = *(byte *)((longlong)param_2 + lVar11 + param_3);
        bVar6 = (bool)(bVar6 & (byte)(((byte)(bVar3 + 0xbf) < 0x1a) << 5 | bVar3) ==
                               (byte)(((byte)(bVar4 + 0xbf) < 0x1a) << 5 | bVar4));
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0);
      if (bVar6) {
        return CONCAT71((int7)(lVar5 + param_3 >> 8),1);
      }
    }
  }
  return 0;
}


