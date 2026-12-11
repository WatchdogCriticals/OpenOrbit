// FUN_140433dcf @ 140433dcf size=410

void FUN_140433dcf(undefined8 *param_1,ushort *param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 uVar12;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = *(undefined4 *)(param_2 + 5);
  uVar7 = *(uint *)(param_2 + 7);
  uVar8 = *(uint *)(param_2 + 9);
  uVar11 = (ulonglong)CONCAT11((byte)(uVar5 >> 0xd),(char)(uVar5 >> 5)) & 0xffffffffffffff0f;
  uVar9 = FUN_140433f69((uVar5 >> 9) + 0x7bc,uVar11,uVar5 & 0xff1f,uVar4 >> 0xb,
                        (byte)(uVar4 >> 5) & 0x3f,(char)uVar4 * '\x02' & 0x3e);
  uVar12 = 0xff;
  if (uVar1 < 0x1400) {
    uVar12 = (char)(uVar1 >> 8);
  }
  uVar10 = FUN_140001321();
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[7] = uVar10;
  param_1[8] = uVar11;
  param_1[9] = param_3;
  param_1[10] = param_4;
  param_1[0xb] = (ulonglong)uVar7;
  param_1[0xc] = (ulonglong)uVar8;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = uVar6;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  *(ushort *)(param_1 + 0x10) = uVar2;
  *(short *)((longlong)param_1 + 0x86) = (short)((ulonglong)uVar9 >> 0x20);
  *(uint *)((longlong)param_1 + 0x82) = (uint)uVar9 & 0xffff0001 ^ 1;
  *(ushort *)(param_1 + 0x11) = (ushort)(uVar3 != 0);
  *(ushort *)((longlong)param_1 + 0x8a) = uVar3;
  *(char *)((longlong)param_1 + 0x8c) = (char)uVar1;
  *(undefined1 *)((longlong)param_1 + 0x8d) = uVar12;
  *(undefined1 *)((longlong)param_1 + 0x8e) = 0;
  *(byte *)((longlong)param_1 + 0x8f) = (byte)(uVar2 >> 0xb) & 1;
  *param_1 = 0;
  return;
}


