// FUN_1401745b7 @ 1401745b7 size=176

undefined8 FUN_1401745b7(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar4 = param_2 - 1;
  if (0xff < uVar4) {
    return 0;
  }
  pbVar5 = param_1 + param_2;
  do {
    if (param_1 == pbVar5) {
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
    bVar2 = *param_1;
    uVar6 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      uVar3 = bVar2 & 0x1f;
      pbVar1 = param_1 + 1;
      if (bVar2 < 0xe0) {
        param_1 = param_1 + 2;
        uVar6 = uVar3 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar6 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          param_1 = param_1 + 3;
          uVar6 = uVar6 | uVar3 << 0xc;
        }
        else {
          pbVar1 = param_1 + 3;
          param_1 = param_1 + 4;
          uVar6 = *pbVar1 & 0x3f | uVar6 << 6 | (bVar2 & 7) << 0x12;
        }
      }
    }
    else {
      param_1 = param_1 + 1;
    }
    uVar4 = 0;
  } while ((0x1f < uVar6) && (0x20 < uVar6 - 0x7f));
  return 0;
}


