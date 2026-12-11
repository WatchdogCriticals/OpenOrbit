// FUN_14028d4c4 @ 14028d4c4 size=575

void FUN_14028d4c4(longlong *param_1,undefined8 param_2,longlong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  pbVar2 = (byte *)FUN_1403fad23(param_2);
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  if (param_3 != 0) {
    pbVar8 = pbVar2 + param_3;
    lVar12 = 0x27;
    lVar3 = 1;
    lVar13 = 0;
    do {
      bVar4 = *pbVar2;
      uVar9 = (uint)bVar4;
      if ((char)bVar4 < '\0') {
        uVar5 = bVar4 & 0x1f;
        pbVar1 = pbVar2 + 1;
        if (bVar4 < 0xe0) {
          pbVar2 = pbVar2 + 2;
          uVar9 = uVar5 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar9 = pbVar2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar4 < 0xf0) {
            pbVar2 = pbVar2 + 3;
            uVar9 = uVar9 | uVar5 << 0xc;
          }
          else {
            pbVar1 = pbVar2 + 3;
            pbVar2 = pbVar2 + 4;
            uVar9 = *pbVar1 & 0x3f | uVar9 << 6 | (bVar4 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar2 = pbVar2 + 1;
      }
      if (uVar9 - 0xa0 < 0xffffffdf && 0x1f < uVar9) {
        if (uVar9 < 0x80) {
          if (local_58 == lVar13) {
            FUN_14046c962(&local_58,lVar13,1,1,1);
            lVar3 = local_50;
          }
          *(byte *)(lVar3 + lVar13) = (byte)uVar9;
          lVar6 = 1;
        }
        else {
          uVar11 = 4 - (ulonglong)(uVar9 < 0x10000);
          if (uVar9 < 0x800) {
            uVar11 = 2;
          }
          if ((ulonglong)(local_58 - lVar13) < uVar11) {
            FUN_14046c962(&local_58,lVar13,uVar11,1,1);
            lVar3 = local_50;
          }
          bVar4 = (byte)uVar9 & 0x3f | 0x80;
          bVar7 = (byte)(uVar9 >> 6);
          if (uVar9 < 0x800) {
            *(byte *)(lVar3 + lVar13) = bVar7 | 0xc0;
            *(byte *)(lVar3 + 1 + lVar13) = bVar4;
            lVar6 = 2;
          }
          else {
            bVar7 = bVar7 & 0x3f | 0x80;
            bVar10 = (byte)(uVar9 >> 0xc);
            if (uVar9 < 0x10000) {
              *(byte *)(lVar3 + lVar13) = bVar10 | 0xe0;
              *(byte *)(lVar3 + 1 + lVar13) = bVar7;
              *(byte *)(lVar3 + 2 + lVar13) = bVar4;
              lVar6 = 3;
            }
            else {
              *(byte *)(lVar3 + lVar13) = (byte)(uVar9 >> 0x12) | 0xf0;
              *(byte *)(lVar3 + 1 + lVar13) = bVar10 & 0x3f | 0x80;
              *(byte *)(lVar3 + 2 + lVar13) = bVar7;
              *(byte *)(lVar3 + 3 + lVar13) = bVar4;
              lVar6 = 4;
            }
          }
        }
        lVar13 = lVar13 + lVar6;
        bVar14 = lVar12 == 0;
        lVar12 = lVar12 + -1;
        local_48 = lVar13;
        if (bVar14) break;
      }
    } while (pbVar2 != pbVar8);
  }
  param_1[2] = local_48;
  *param_1 = local_58;
  param_1[1] = local_50;
  return;
}


