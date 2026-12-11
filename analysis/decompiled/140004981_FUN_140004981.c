// FUN_140004981 @ 140004981 size=257

longlong FUN_140004981(longlong param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  
  if (param_2 != 0) {
    lVar3 = param_2 + param_1;
    do {
      bVar7 = *(byte *)(lVar3 + -1);
      if ((char)bVar7 < '\0') {
        bVar1 = *(byte *)(lVar3 + -2);
        if ((char)bVar1 < -0x40) {
          bVar2 = *(byte *)(lVar3 + -3);
          if ((char)bVar2 < -0x40) {
            lVar4 = lVar3 + -4;
            uVar6 = bVar2 & 0x3f | (*(byte *)(lVar3 + -4) & 7) << 6;
          }
          else {
            lVar4 = lVar3 + -3;
            uVar6 = bVar2 & 0xf;
          }
          uVar6 = bVar1 & 0x3f | uVar6 << 6;
        }
        else {
          lVar4 = lVar3 + -2;
          uVar6 = bVar1 & 0x1f;
        }
        uVar6 = (uint)(bVar7 & 0x3f) | uVar6 << 6;
      }
      else {
        lVar4 = lVar3 + -1;
        uVar6 = (uint)bVar7;
      }
      if ((4 < uVar6 - 9) && (uVar6 != 0x20)) {
        if (uVar6 < 0x85) {
LAB_140004a79:
          return lVar3 - param_1;
        }
        uVar5 = uVar6 >> 8;
        if (uVar5 < 0x20) {
          if (uVar5 == 0) {
            bVar7 = (&DAT_140574d4a)[uVar6 & 0xff];
          }
          else {
            if (uVar5 != 0x16) goto LAB_140004a79;
            bVar7 = uVar6 == 0x1680;
          }
        }
        else if (uVar5 == 0x20) {
          bVar7 = (byte)(&DAT_140574d4a)[uVar6 & 0xff] >> 1;
        }
        else {
          if (uVar5 != 0x30) goto LAB_140004a79;
          bVar7 = uVar6 == 0x3000;
        }
        if ((bVar7 & 1) == 0) goto LAB_140004a79;
      }
      lVar3 = lVar4;
    } while (param_1 != lVar4);
  }
  return 0;
}


