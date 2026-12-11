// FUN_140045b36 @ 140045b36 size=435

undefined8 FUN_140045b36(byte *param_1,ulonglong param_2)

{
  byte *pbVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  longlong lVar9;
  longlong lVar10;
  byte bVar11;
  longlong lVar12;
  
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    pbVar8 = param_1 + param_2;
    do {
      if ((0x20 < (ulonglong)*param_1) || ((0x100003600U >> ((ulonglong)*param_1 & 0x3f) & 1) == 0))
      goto LAB_140045b76;
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    param_2 = 0;
    param_1 = pbVar8;
  }
LAB_140045b76:
  lVar10 = 0;
  do {
    uVar3 = *(ulonglong *)((longlong)&DAT_1404df3c8 + lVar10);
    if (uVar3 <= param_2) {
      lVar4 = *(longlong *)((longlong)&PTR_s_<_D_1404df3c0 + lVar10);
      if (uVar3 < 0x10) {
        uVar7 = 0;
        do {
          if (uVar3 == uVar7) goto LAB_140045cb9;
          pbVar8 = param_1 + uVar7;
          pbVar1 = (byte *)(lVar4 + uVar7);
          uVar7 = uVar7 + 1;
        } while ((byte)(((byte)(*pbVar8 + 0xbf) < 0x1a) << 5 | *pbVar8) ==
                 (byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1));
      }
      else {
        uVar7 = 0;
        pbVar8 = param_1;
        lVar9 = lVar4;
        do {
          bVar5 = true;
          lVar12 = 0;
          do {
            bVar5 = (bool)(bVar5 & (byte)(((byte)(pbVar8[lVar12] + 0xbf) < 0x1a) << 5 |
                                         pbVar8[lVar12]) ==
                                   (byte)(((byte)(*(byte *)(lVar9 + lVar12) + 0xbf) < 0x1a) << 5 |
                                         *(byte *)(lVar9 + lVar12)));
            lVar12 = lVar12 + 1;
          } while (lVar12 != 0x10);
          if (!bVar5) goto LAB_140045b8a;
          uVar7 = uVar7 + 1;
          lVar9 = lVar9 + 0x10;
          pbVar8 = pbVar8 + 0x10;
        } while (uVar7 != uVar3 >> 4);
        if ((uVar3 & 0xf) == 0) {
LAB_140045cb9:
          if (uVar3 < param_2) goto LAB_140045cc2;
        }
        else {
          bVar11 = 1;
          lVar9 = -0x10;
          do {
            bVar2 = *(byte *)(lVar4 + uVar3 + lVar9);
            bVar11 = bVar11 & (byte)(((byte)(param_1[lVar9 + uVar3] + 0xbf) < 0x1a) << 5 |
                                    param_1[lVar9 + uVar3]) ==
                              (byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2);
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0);
          if ((bool)(uVar3 < param_2 & bVar11)) {
LAB_140045cc2:
            uVar6 = CONCAT71((int7)(uVar3 >> 8),1);
            if (param_1[uVar3] == 0x20) {
              return uVar6;
            }
            if (param_1[uVar3] == 0x3e) {
              return uVar6;
            }
          }
        }
      }
    }
LAB_140045b8a:
    lVar10 = lVar10 + 0x10;
    if (lVar10 == 0x110) {
      return 0;
    }
  } while( true );
}


