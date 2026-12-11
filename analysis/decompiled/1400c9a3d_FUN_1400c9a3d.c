// FUN_1400c9a3d @ 1400c9a3d size=544

void FUN_1400c9a3d(longlong *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte bVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  byte *pbVar13;
  
  uVar9 = param_2[2];
  if (uVar9 != 0) {
    pbVar3 = (byte *)param_2[1];
    pbVar13 = (byte *)*param_2;
    uVar6 = (longlong)pbVar3 - (longlong)pbVar13;
    uVar6 = ((uVar6 >> 2) + 1) - (ulonglong)((uVar6 & 3) == 0);
    if (uVar9 <= uVar6) {
      uVar6 = uVar9;
    }
    if ((ulonglong)(*param_1 - param_1[2]) < uVar6) {
      FUN_14046c962(param_1,param_1[2],uVar6,1,1);
    }
    do {
      if (pbVar13 == pbVar3) {
        return;
      }
      bVar2 = *pbVar13;
      uVar10 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        pbVar1 = pbVar13 + 1;
        if (bVar2 < 0xe0) {
          pbVar13 = pbVar13 + 2;
          uVar6 = (ulonglong)((uVar10 & 0x1f) << 6 | *pbVar1 & 0x3f);
        }
        else {
          uVar5 = pbVar13[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar13 = pbVar13 + 3;
            uVar6 = (ulonglong)((uVar10 & 0x1f) << 0xc | uVar5);
          }
          else {
            pbVar1 = pbVar13 + 3;
            pbVar13 = pbVar13 + 4;
            uVar6 = (ulonglong)((uVar10 & 7) << 0x12 | *pbVar1 & 0x3f | uVar5 << 6);
          }
        }
        lVar7 = *param_1;
        lVar11 = param_1[2];
        uVar10 = (uint)uVar6;
        if (uVar10 < 0x80) goto LAB_1400c9b1c;
        uVar12 = 4 - (ulonglong)(uVar10 < 0x10000);
        if (uVar10 < 0x800) {
          uVar12 = 2;
        }
        if ((ulonglong)(lVar7 - lVar11) < uVar12) {
          FUN_14046c962(param_1,lVar11,uVar12,1,1);
        }
        bVar4 = (byte)uVar6 & 0x3f | 0x80;
        bVar2 = (byte)(uVar6 >> 6);
        lVar7 = param_1[1];
        if (uVar10 < 0x800) {
          *(byte *)(lVar7 + lVar11) = bVar2 | 0xc0;
          *(byte *)(lVar7 + 1 + lVar11) = bVar4;
          lVar7 = 2;
        }
        else {
          bVar8 = bVar2 & 0x3f | 0x80;
          bVar2 = (byte)(uVar6 >> 0xc);
          if (uVar10 < 0x10000) {
            *(byte *)(lVar7 + lVar11) = bVar2 | 0xe0;
            *(byte *)(lVar7 + 1 + lVar11) = bVar8;
            *(byte *)(lVar7 + 2 + lVar11) = bVar4;
            lVar7 = 3;
          }
          else {
            *(byte *)(lVar7 + lVar11) = (byte)(uVar10 >> 0x12) | 0xf0;
            *(byte *)(lVar7 + 1 + lVar11) = bVar2 & 0x3f | 0x80;
            *(byte *)(lVar7 + 2 + lVar11) = bVar8;
            *(byte *)(lVar7 + 3 + lVar11) = bVar4;
            lVar7 = 4;
          }
        }
      }
      else {
        pbVar13 = pbVar13 + 1;
        lVar7 = *param_1;
        lVar11 = param_1[2];
        uVar6 = (ulonglong)uVar10;
LAB_1400c9b1c:
        if (lVar7 == lVar11) {
          FUN_14046c962(param_1,lVar7,1,1,1);
        }
        *(char *)(param_1[1] + lVar11) = (char)uVar6;
        lVar7 = 1;
      }
      uVar9 = uVar9 - 1;
      param_1[2] = lVar11 + lVar7;
    } while (uVar9 != 0);
  }
  return;
}


