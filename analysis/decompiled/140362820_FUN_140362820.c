// FUN_140362820 @ 140362820 size=353

void FUN_140362820(longlong *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  longlong lVar4;
  uint uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ushort uVar9;
  uint uVar10;
  
  uVar10 = (uint)*(ushort *)(param_2 + 2);
  pbVar6 = (byte *)*param_2;
  pbVar3 = (byte *)param_2[1];
  do {
    if ((short)uVar10 == 0) {
      if (pbVar6 == pbVar3) {
        return;
      }
      bVar2 = *pbVar6;
      uVar10 = (uint)bVar2;
      if (-1 < (char)bVar2) {
        pbVar6 = pbVar6 + 1;
        goto LAB_1403628f0;
      }
      uVar5 = bVar2 & 0x1f;
      pbVar1 = pbVar6 + 1;
      if (bVar2 < 0xe0) {
        pbVar6 = pbVar6 + 2;
        uVar10 = uVar5 << 6 | *pbVar1 & 0x3f;
        goto LAB_1403628f0;
      }
      uVar10 = pbVar6[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        pbVar6 = pbVar6 + 3;
        uVar10 = uVar10 | uVar5 << 0xc;
      }
      else {
        pbVar1 = pbVar6 + 3;
        pbVar6 = pbVar6 + 4;
        uVar10 = *pbVar1 & 0x3f | uVar10 << 6 | (bVar2 & 7) << 0x12;
      }
      if (uVar10 < 0x10000) goto LAB_1403628f0;
      uVar9 = (short)(uVar10 >> 10) + 0x3fc0U | 0xd800;
      uVar10 = uVar10 & 0x3ff | 0xdc00;
    }
    else {
LAB_1403628f0:
      uVar9 = (ushort)uVar10;
      uVar10 = 0;
    }
    lVar4 = param_1[2];
    if (lVar4 == *param_1) {
      uVar7 = (longlong)pbVar3 - (longlong)pbVar6;
      uVar8 = uVar7 + 3;
      if (0xfffffffffffffffc < uVar7) {
        uVar8 = 0xffffffffffffffff;
      }
      FUN_14047e490(param_1,lVar4,((uVar8 >> 2) + 2) - (ulonglong)((short)uVar10 == 0),2,2);
    }
    *(ushort *)(param_1[1] + lVar4 * 2) = uVar9;
    param_1[2] = lVar4 + 1;
  } while( true );
}


