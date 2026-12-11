// FUN_1400c1456 @ 1400c1456 size=477

void FUN_1400c1456(undefined8 *param_1,byte *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3 == 0) {
    pcVar4 = "An empty string is not a valid namespace, class, or property name";
    param_3 = 0x41;
  }
  else {
    bVar2 = *param_2;
    uVar6 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      uVar7 = bVar2 & 0x1f;
      if (bVar2 < 0xe0) {
        pbVar3 = param_2 + 2;
        uVar6 = uVar7 << 6 | param_2[1] & 0x3f;
      }
      else {
        uVar6 = param_2[2] & 0x3f | (param_2[1] & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          pbVar3 = param_2 + 3;
          uVar6 = uVar6 | uVar7 << 0xc;
        }
        else {
          pbVar3 = param_2 + 4;
          uVar6 = param_2[3] & 0x3f | uVar6 << 6 | (bVar2 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar3 = param_2 + 1;
    }
    if ((uVar6 - 0x80 < 0xff70 || uVar6 == 0x5f) || (uVar6 - 0x61 < 0x1a || uVar6 - 0x41 < 0x1a)) {
      uVar5 = 0;
      do {
        if (pbVar3 == param_2 + param_3) goto LAB_1400c1620;
        bVar2 = *pbVar3;
        uVar6 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar7 = bVar2 & 0x1f;
          pbVar1 = pbVar3 + 1;
          if (bVar2 < 0xe0) {
            pbVar3 = pbVar3 + 2;
            uVar6 = uVar7 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar6 = pbVar3[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar3 = pbVar3 + 3;
              uVar6 = uVar6 | uVar7 << 0xc;
            }
            else {
              pbVar1 = pbVar3 + 3;
              pbVar3 = pbVar3 + 4;
              uVar6 = *pbVar1 & 0x3f | uVar6 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar3 = pbVar3 + 1;
        }
      } while ((uVar6 - 0x30 < 10) ||
              ((uVar6 - 0x80 < 0xff70 || uVar6 == 0x5f) ||
               (uVar6 - 0x61 < 0x1a || uVar6 - 0x41 < 0x1a)));
      pcVar4 = "An identifier must only consist of \'_\', alphabetic, or numeric characters";
      param_3 = 0x49;
    }
    else {
      pcVar4 = "An identifier must start with \'_\' or an alphabetic character";
      param_3 = 0x3c;
    }
  }
  param_2 = (byte *)FUN_14047451f(pcVar4);
  uVar5 = 1;
LAB_1400c1620:
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = uVar5;
  return;
}


