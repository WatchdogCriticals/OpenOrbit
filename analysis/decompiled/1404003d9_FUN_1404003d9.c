// FUN_1404003d9 @ 1404003d9 size=174

uint FUN_1404003d9(undefined8 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = (byte *)*param_1;
  if (pbVar4 == (byte *)param_1[1]) {
    uVar3 = 0xffffffff;
  }
  else {
    do {
      bVar2 = *pbVar4;
      uVar3 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar5 = bVar2 & 0x1f;
        pbVar1 = pbVar4 + 1;
        if (bVar2 < 0xe0) {
          pbVar4 = pbVar4 + 2;
          uVar3 = uVar5 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar3 = pbVar4[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar4 = pbVar4 + 3;
            uVar3 = uVar3 | uVar5 << 0xc;
          }
          else {
            pbVar1 = pbVar4 + 3;
            pbVar4 = pbVar4 + 4;
            uVar3 = *pbVar1 & 0x3f | uVar3 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar4 = pbVar4 + 1;
      }
      if ((0xd < uVar3) || ((0x2600U >> (uVar3 & 0x1f) & 1) == 0)) goto LAB_14040047b;
    } while (pbVar4 != (byte *)param_1[1]);
    uVar3 = 0xffffffff;
LAB_14040047b:
    *param_1 = pbVar4;
  }
  return uVar3;
}


