// FUN_140436ad2 @ 140436ad2 size=552

undefined8 FUN_140436ad2(byte *param_1,longlong param_2,byte *param_3,longlong param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  
  pbVar3 = param_1 + param_2;
  do {
    if (param_1 == pbVar3) {
      return 1;
    }
    bVar2 = *param_1;
    uVar7 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      uVar6 = bVar2 & 0x1f;
      pbVar5 = param_1 + 1;
      if (bVar2 < 0xe0) {
        param_1 = param_1 + 2;
        uVar7 = uVar6 << 6 | *pbVar5 & 0x3f;
      }
      else {
        uVar7 = param_1[2] & 0x3f | (*pbVar5 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          param_1 = param_1 + 3;
          uVar7 = uVar7 | uVar6 << 0xc;
        }
        else {
          pbVar5 = param_1 + 3;
          param_1 = param_1 + 4;
          uVar7 = *pbVar5 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
        }
      }
    }
    else {
      param_1 = param_1 + 1;
    }
    if ((uVar7 & 0xfffffffe) == 0x130) {
      uVar6 = 0x69;
      goto LAB_140436b89;
    }
  } while (0x7f < uVar7);
  uVar6 = uVar7 + 0x20;
  if (0x19 < uVar7 - 0x41) {
    uVar6 = uVar7;
  }
LAB_140436b89:
  pbVar5 = param_3 + param_4;
LAB_140436b8c:
  if (param_3 == pbVar5) {
    return 0;
  }
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  if ((char)bVar2 < '\0') {
    uVar4 = bVar2 & 0x1f;
    pbVar1 = param_3 + 1;
    if (bVar2 < 0xe0) {
      param_3 = param_3 + 2;
      uVar7 = uVar4 << 6 | *pbVar1 & 0x3f;
    }
    else {
      uVar7 = param_3[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        param_3 = param_3 + 3;
        uVar7 = uVar7 | uVar4 << 0xc;
      }
      else {
        pbVar1 = param_3 + 3;
        param_3 = param_3 + 4;
        uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
      }
    }
  }
  else {
    param_3 = param_3 + 1;
  }
  if ((uVar7 & 0xfffffffe) != 0x130) goto code_r0x000140436c14;
  uVar4 = 0x69;
  goto LAB_140436c34;
code_r0x000140436c14:
  if (uVar7 < 0x80) {
    uVar4 = uVar7 + 0x20;
    if (0x19 < uVar7 - 0x41) {
      uVar4 = uVar7;
    }
LAB_140436c34:
    if (uVar4 == uVar6) {
      do {
        if (param_1 == pbVar3) {
          return 1;
        }
        bVar2 = *param_1;
        uVar7 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar6 = bVar2 & 0x1f;
          pbVar1 = param_1 + 1;
          if (bVar2 < 0xe0) {
            param_1 = param_1 + 2;
            uVar7 = uVar6 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar7 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              param_1 = param_1 + 3;
              uVar7 = uVar7 | uVar6 << 0xc;
            }
            else {
              pbVar1 = param_1 + 3;
              param_1 = param_1 + 4;
              uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        else {
          param_1 = param_1 + 1;
        }
        if ((uVar7 & 0xfffffffe) == 0x130) {
          uVar6 = 0x69;
          goto LAB_140436b8c;
        }
      } while (0x7f < uVar7);
      uVar6 = uVar7 + 0x20;
      if (0x19 < uVar7 - 0x41) {
        uVar6 = uVar7;
      }
    }
  }
  goto LAB_140436b8c;
}


