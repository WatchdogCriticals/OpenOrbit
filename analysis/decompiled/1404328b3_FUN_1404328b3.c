// FUN_1404328b3 @ 1404328b3 size=221

void FUN_1404328b3(longlong param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  ushort uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar2 = *(ushort *)(param_1 + 0x16a);
  uVar12 = (ulonglong)uVar2;
  uVar11 = param_2 + 1;
  if (uVar11 <= uVar12) {
    FUN_140469a10(uVar11 * 0x20 + param_1,param_2 * 0x20 + param_1,(uVar12 - param_2) * 0x20);
  }
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = param_3[5];
  uVar9 = param_3[6];
  uVar10 = param_3[7];
  puVar1 = (undefined4 *)(param_1 + 0x10 + param_2 * 0x20);
  *puVar1 = param_3[4];
  puVar1[1] = uVar8;
  puVar1[2] = uVar9;
  puVar1[3] = uVar10;
  puVar1 = (undefined4 *)(param_1 + param_2 * 0x20);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  if (param_2 + 2U < uVar12 + 2) {
    FUN_140469a10(param_1 + 0x170 + (param_2 + 2U) * 8,param_1 + 0x170 + uVar11 * 8,
                  (uVar12 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x178 + param_2 * 8) = param_4;
  *(ushort *)(param_1 + 0x16a) = uVar2 + 1;
  if (uVar11 < uVar12 + 2) {
    uVar11 = param_2 - 1;
    do {
      lVar3 = *(longlong *)(param_1 + 0x180 + uVar11 * 8);
      *(longlong *)(lVar3 + 0x160) = param_1;
      *(short *)(lVar3 + 0x168) = (short)uVar11 + 2;
      uVar11 = uVar11 + 1;
    } while (uVar12 != uVar11);
  }
  return;
}


