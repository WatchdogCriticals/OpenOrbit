// FUN_1403fad23 @ 1403fad23 size=525

byte * FUN_1403fad23(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  
  pbVar1 = param_1 + param_2;
  if (param_2 == 0) {
    pbVar4 = (byte *)0x0;
    pbVar8 = param_1;
joined_r0x0001403fae4a:
    do {
      do {
        if (pbVar8 == pbVar1) goto LAB_1403faf25;
        bVar9 = pbVar1[-1];
        if ((char)bVar9 < '\0') {
          bVar2 = pbVar1[-2];
          if ((char)bVar2 < -0x40) {
            bVar3 = pbVar1[-3];
            if ((char)bVar3 < -0x40) {
              pbVar7 = pbVar1 + -4;
              uVar6 = bVar3 & 0x3f | (pbVar1[-4] & 7) << 6;
            }
            else {
              pbVar7 = pbVar1 + -3;
              uVar6 = bVar3 & 0xf;
            }
            uVar6 = bVar2 & 0x3f | uVar6 << 6;
          }
          else {
            pbVar7 = pbVar1 + -2;
            uVar6 = bVar2 & 0x1f;
          }
          uVar6 = (uint)(bVar9 & 0x3f) | uVar6 << 6;
        }
        else {
          pbVar7 = pbVar1 + -1;
          uVar6 = (uint)bVar9;
        }
        pbVar1 = pbVar7;
      } while ((uVar6 - 9 < 5) || (uVar6 == 0x20));
      if (uVar6 < 0x85) break;
      uVar5 = uVar6 >> 8;
      if (uVar5 < 0x20) {
        if (uVar5 == 0) {
          bVar9 = (&DAT_140574d4a)[uVar6 & 0xff];
        }
        else {
          if (uVar5 != 0x16) break;
          bVar9 = uVar6 == 0x1680;
        }
      }
      else if (uVar5 == 0x20) {
        bVar9 = (byte)(&DAT_140574d4a)[uVar6 & 0xff] >> 1;
      }
      else {
        if (uVar5 != 0x30) break;
        bVar9 = uVar6 == 0x3000;
      }
    } while ((bVar9 & 1) != 0);
  }
  else {
    pbVar4 = (byte *)0x0;
    pbVar7 = param_1;
    do {
      bVar9 = *pbVar7;
      uVar6 = (uint)bVar9;
      if ((char)bVar9 < '\0') {
        uVar5 = bVar9 & 0x1f;
        if (bVar9 < 0xe0) {
          pbVar8 = pbVar7 + 2;
          uVar6 = uVar5 << 6 | pbVar7[1] & 0x3f;
        }
        else {
          uVar6 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f) << 6;
          if (bVar9 < 0xf0) {
            pbVar8 = pbVar7 + 3;
            uVar6 = uVar6 | uVar5 << 0xc;
          }
          else {
            pbVar8 = pbVar7 + 4;
            uVar6 = pbVar7[3] & 0x3f | uVar6 << 6 | (bVar9 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar8 = pbVar7 + 1;
      }
      if ((4 < uVar6 - 9) && (uVar6 != 0x20)) {
        if (uVar6 < 0x85) goto joined_r0x0001403fae4a;
        uVar5 = uVar6 >> 8;
        if (uVar5 < 0x20) {
          if (uVar5 == 0) {
            bVar9 = (&DAT_140574d4a)[uVar6 & 0xff];
          }
          else {
            if (uVar5 != 0x16) goto joined_r0x0001403fae4a;
            bVar9 = uVar6 == 0x1680;
          }
        }
        else if (uVar5 == 0x20) {
          bVar9 = (byte)(&DAT_140574d4a)[uVar6 & 0xff] >> 1;
        }
        else {
          if (uVar5 != 0x30) goto joined_r0x0001403fae4a;
          bVar9 = uVar6 == 0x3000;
        }
        if ((bVar9 & 1) == 0) goto joined_r0x0001403fae4a;
      }
      pbVar4 = pbVar8 + ((longlong)pbVar4 - (longlong)pbVar7);
      pbVar7 = pbVar8;
    } while (pbVar8 != pbVar1);
    pbVar4 = (byte *)0x0;
  }
LAB_1403faf25:
  return param_1 + (longlong)pbVar4;
}


