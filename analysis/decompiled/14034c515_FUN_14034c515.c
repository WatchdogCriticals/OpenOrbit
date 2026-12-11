// FUN_14034c515 @ 14034c515 size=133

uint FUN_14034c515(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 == (byte *)param_1[1]) {
    return 0xffffffff;
  }
  *param_1 = (longlong)(pbVar3 + 1);
  bVar1 = *pbVar3;
  if (-1 < (char)bVar1) {
    return (uint)bVar1;
  }
  uVar4 = bVar1 & 0x1f;
  *param_1 = (longlong)(pbVar3 + 2);
  bVar2 = pbVar3[1];
  if (bVar1 < 0xe0) {
    return uVar4 << 6 | bVar2 & 0x3f;
  }
  *param_1 = (longlong)(pbVar3 + 3);
  uVar5 = pbVar3[2] & 0x3f | (bVar2 & 0x3f) << 6;
  if (bVar1 < 0xf0) {
    return uVar5 | uVar4 << 0xc;
  }
  *param_1 = (longlong)(pbVar3 + 4);
  return pbVar3[3] & 0x3f | uVar5 << 6 | (bVar1 & 7) << 0x12;
}


