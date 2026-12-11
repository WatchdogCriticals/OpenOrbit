// FUN_1401914c4 @ 1401914c4 size=675

void FUN_1401914c4(longlong *param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte bVar6;
  uint uVar7;
  longlong lVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar11;
  longlong lVar12;
  byte bVar13;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  lVar12 = 0;
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  if (param_3 != 0) {
    pbVar10 = param_2 + param_3;
    lVar15 = 299;
    lVar3 = 1;
    lVar12 = 0;
    do {
      bVar6 = *param_2;
      uVar11 = (uint)bVar6;
      if ((char)bVar6 < '\0') {
        uVar7 = bVar6 & 0x1f;
        pbVar1 = param_2 + 1;
        if (bVar6 < 0xe0) {
          param_2 = param_2 + 2;
          uVar11 = uVar7 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar11 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar6 < 0xf0) {
            param_2 = param_2 + 3;
            uVar11 = uVar11 | uVar7 << 0xc;
          }
          else {
            pbVar1 = param_2 + 3;
            param_2 = param_2 + 4;
            uVar11 = *pbVar1 & 0x3f | uVar11 << 6 | (bVar6 & 7) << 0x12;
          }
        }
      }
      else {
        param_2 = param_2 + 1;
      }
      if (uVar11 - 0xa0 < 0xffffffdf && 0x1f < uVar11) {
        if (uVar11 < 0x80) {
          if (local_58 == lVar12) {
            FUN_14046c962(&local_58,lVar12,1,1,1);
            lVar3 = local_50;
          }
          *(byte *)(lVar3 + lVar12) = (byte)uVar11;
          lVar8 = 1;
        }
        else {
          uVar14 = 4 - (ulonglong)(uVar11 < 0x10000);
          if (uVar11 < 0x800) {
            uVar14 = 2;
          }
          if ((ulonglong)(local_58 - lVar12) < uVar14) {
            FUN_14046c962(&local_58,lVar12,uVar14,1,1);
            lVar3 = local_50;
          }
          bVar6 = (byte)uVar11 & 0x3f | 0x80;
          bVar9 = (byte)(uVar11 >> 6);
          if (uVar11 < 0x800) {
            *(byte *)(lVar3 + lVar12) = bVar9 | 0xc0;
            *(byte *)(lVar3 + 1 + lVar12) = bVar6;
            lVar8 = 2;
          }
          else {
            bVar9 = bVar9 & 0x3f | 0x80;
            bVar13 = (byte)(uVar11 >> 0xc);
            if (uVar11 < 0x10000) {
              *(byte *)(lVar3 + lVar12) = bVar13 | 0xe0;
              *(byte *)(lVar3 + 1 + lVar12) = bVar9;
              *(byte *)(lVar3 + 2 + lVar12) = bVar6;
              lVar8 = 3;
            }
            else {
              *(byte *)(lVar3 + lVar12) = (byte)(uVar11 >> 0x12) | 0xf0;
              *(byte *)(lVar3 + 1 + lVar12) = bVar13 & 0x3f | 0x80;
              *(byte *)(lVar3 + 2 + lVar12) = bVar9;
              *(byte *)(lVar3 + 3 + lVar12) = bVar6;
              lVar8 = 4;
            }
          }
        }
        lVar12 = lVar12 + lVar8;
        bVar16 = lVar15 == 0;
        lVar15 = lVar15 + -1;
        local_48 = lVar12;
        if (bVar16) break;
      }
    } while (param_2 != pbVar10);
  }
  lVar15 = local_50;
  lVar3 = local_58;
  uVar4 = FUN_1403fad23(local_50);
  if (lVar12 < 0) {
    uVar4 = 0;
LAB_1401916f2:
    FUN_14046a627(uVar4,lVar12);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (lVar12 == 0) {
    lVar5 = 1;
    lVar8 = 0;
  }
  else {
    lVar5 = FUN_140361f10(0,lVar12);
    if (lVar5 == 0) {
      uVar4 = 1;
      goto LAB_1401916f2;
    }
    FUN_140469a10(lVar5,uVar4,lVar12);
    lVar8 = lVar12;
  }
  *param_1 = lVar8;
  param_1[1] = lVar5;
  param_1[2] = lVar12;
  FUN_1400011d8(lVar3,lVar15,1,1);
  return;
}


