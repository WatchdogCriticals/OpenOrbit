// FUN_14046d5d2 @ 14046d5d2 size=307

ulonglong FUN_14046d5d2(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  byte *pbVar7;
  byte bVar8;
  
  lVar6 = param_1[1];
  if (lVar6 == 0) {
    return 0xffffffff;
  }
  pbVar7 = (byte *)*param_1;
  lVar1 = lVar6 + -1;
  bVar3 = *pbVar7;
  if (-1 < (char)bVar3) {
    *param_1 = (longlong)(pbVar7 + 1);
    param_1[1] = lVar1;
    return (ulonglong)bVar3;
  }
  if (lVar1 != 0) {
    lVar2 = lVar6 + -2;
    bVar4 = pbVar7[1];
    if ((byte)(bVar3 + 0x3e) < 0x1e && (char)bVar4 < -0x40) {
      *param_1 = (longlong)(pbVar7 + 2);
      param_1[1] = lVar2;
      return (ulonglong)(bVar4 & 0x3f | (bVar3 & 0x1f) << 6);
    }
    if (lVar2 != 0) {
      bVar5 = pbVar7[2];
      bVar8 = bVar5 >> 6 | (&DAT_140572200)[bVar3] & (&DAT_140572180)[bVar4];
      if (((bVar3 & 0xf0) << 4 | (uint)bVar8) == 0xe02) {
        *param_1 = (longlong)(pbVar7 + 3);
        param_1[1] = lVar6 + -3;
        return (ulonglong)(bVar5 & 0x3f | (bVar4 & 0x3f) << 6 | (bVar3 & 0xf) << 0xc);
      }
      if ((ushort)(bVar3 & 0xf8 | (ushort)bVar8 << 8) == 0x2f0) {
        *param_1 = (longlong)(pbVar7 + 3);
        param_1[1] = lVar6 + -3;
        return 0xfffd;
      }
    }
    if (((&DAT_140572200)[bVar3] & (&DAT_140572180)[bVar4]) == 0) {
      *param_1 = (longlong)(pbVar7 + 2);
      param_1[1] = lVar2;
      return 0xfffd;
    }
  }
  *param_1 = (longlong)(pbVar7 + 1);
  param_1[1] = lVar1;
  return 0xfffd;
}


