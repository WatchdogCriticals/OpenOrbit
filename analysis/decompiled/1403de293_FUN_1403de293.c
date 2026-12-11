// FUN_1403de293 @ 1403de293 size=245

undefined8 FUN_1403de293(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_2 != 0) {
    pbVar6 = param_1 + param_2;
    do {
      bVar2 = *param_1;
      uVar5 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar4 = bVar2 & 0x1f;
        pbVar1 = param_1 + 1;
        if (bVar2 < 0xe0) {
          param_1 = param_1 + 2;
          uVar5 = uVar4 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar5 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            param_1 = param_1 + 3;
            uVar5 = uVar5 | uVar4 << 0xc;
          }
          else {
            pbVar1 = param_1 + 3;
            param_1 = param_1 + 4;
            uVar5 = *pbVar1 & 0x3f | uVar5 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        param_1 = param_1 + 1;
      }
      if ((9 < uVar5 - 0x30 && 0x19 < (uVar5 & 0x1fffdf) - 0x41) &&
         ((uVar5 < 0xaa ||
          ((cVar3 = FUN_140017e90(uVar5), cVar3 == '\0' &&
           ((uVar5 < 0xb2 || (cVar3 = FUN_1400182f0(uVar5), cVar3 == '\0')))))))) {
        if (0x32 < uVar5 - 0x2d) {
          return 0;
        }
        if ((0x4000000002005U >> ((ulonglong)(uVar5 - 0x2d) & 0x3f) & 1) == 0) {
          return 0;
        }
      }
    } while (param_1 != pbVar6);
  }
  return 1;
}


