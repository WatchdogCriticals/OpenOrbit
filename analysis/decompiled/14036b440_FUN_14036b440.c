// FUN_14036b440 @ 14036b440 size=471

void FUN_14036b440(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  code *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  ushort uVar11;
  uint uVar12;
  longlong local_50;
  ushort *puStack_48;
  longlong local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  uVar11 = *(ushort *)(param_2 + 2);
  if (uVar11 != 0) {
    *(undefined2 *)(param_2 + 2) = 0;
    pbVar6 = (byte *)*param_2;
    pbVar5 = (byte *)param_2[1];
    lVar10 = 0;
    goto LAB_14036b575;
  }
  pbVar3 = (byte *)*param_2;
  pbVar5 = (byte *)param_2[1];
  if (pbVar3 == pbVar5) {
    *param_1 = 0;
    param_1[1] = 2;
    param_1[2] = 0;
    return;
  }
  pbVar6 = pbVar3 + 1;
  *param_2 = (longlong)pbVar6;
  bVar1 = *pbVar3;
  uVar12 = (uint)bVar1;
  if ((char)bVar1 < '\0') {
    uVar9 = bVar1 & 0x1f;
    pbVar6 = pbVar3 + 2;
    *param_2 = (longlong)pbVar6;
    bVar2 = pbVar3[1];
    if (bVar1 < 0xe0) {
      uVar11 = (ushort)(uVar9 << 6) | (ushort)(bVar2 & 0x3f);
      lVar10 = 0;
      goto LAB_14036b575;
    }
    pbVar6 = pbVar3 + 3;
    *param_2 = (longlong)pbVar6;
    uVar12 = pbVar3[2] & 0x3f | (bVar2 & 0x3f) << 6;
    if (bVar1 < 0xf0) {
      uVar12 = uVar12 | uVar9 << 0xc;
    }
    else {
      pbVar6 = pbVar3 + 4;
      *param_2 = (longlong)pbVar6;
      uVar12 = pbVar3[3] & 0x3f | uVar12 << 6 | (bVar1 & 7) << 0x12;
    }
    if (0xffff < uVar12) {
      uVar11 = (short)(uVar12 >> 10) + 0x3fc0U | 0xd800;
      *(ushort *)(param_2 + 2) = (ushort)uVar12 & 0x3ff | 0xdc00;
      lVar10 = 1;
      goto LAB_14036b575;
    }
  }
  uVar11 = (ushort)uVar12;
  lVar10 = 0;
LAB_14036b575:
  uVar7 = 0xffffffffffffffff;
  if ((ulonglong)((longlong)pbVar5 - (longlong)pbVar6) < 0xfffffffffffffffd) {
    uVar7 = ((longlong)pbVar5 - (longlong)pbVar6) + 3;
  }
  uVar8 = (uVar7 >> 2) + lVar10;
  uVar7 = 3;
  if (3 < uVar8) {
    uVar7 = uVar8;
  }
  if (0x3ffffffffffffffe < uVar8) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar10 = (uVar7 + 1) * 2;
  puStack_48 = (ushort *)FUN_140361f10(0,lVar10);
  if (puStack_48 == (ushort *)0x0) {
    FUN_14046a627(2,lVar10);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *puStack_48 = uVar11;
  local_40 = 1;
  local_50 = uVar7 + 1;
  FUN_140362820(&local_50,param_2);
  param_1[2] = local_40;
  *param_1 = local_50;
  param_1[1] = (longlong)puStack_48;
  return;
}


