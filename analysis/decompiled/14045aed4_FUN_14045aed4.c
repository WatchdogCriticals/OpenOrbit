// FUN_14045aed4 @ 14045aed4 size=142

void FUN_14045aed4(longlong *param_1,ulonglong *param_2)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  bool bVar10;
  uint uVar11;
  
  uVar8 = FUN_140462a8c(param_2,6);
  uVar9 = 8;
  bVar10 = 0xffffffff < *param_2;
  *param_1 = 0xffffffff - *param_2;
  do {
    uVar3 = (ulonglong)bVar10;
    uVar4 = *(ulonglong *)(&DAT_140589028 + uVar9) - *(ulonglong *)((longlong)param_2 + uVar9);
    bVar10 = *(ulonglong *)(&DAT_140589028 + uVar9) < *(ulonglong *)((longlong)param_2 + uVar9) ||
             uVar4 < uVar3;
    *(ulonglong *)((longlong)param_1 + uVar9) = uVar4 - uVar3;
    uVar9 = uVar9 + 8;
  } while (uVar9 < 0x30);
  uVar11 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar9 = 0;
  do {
    puVar1 = (uint *)(param_1 + uVar9);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    puVar2 = (uint *)(param_1 + uVar9);
    *puVar2 = ~(uint)uVar8 & *puVar1;
    puVar2[1] = ~uVar11 & uVar5;
    puVar2[2] = ~(uint)uVar8 & uVar6;
    puVar2[3] = ~uVar11 & uVar7;
    uVar9 = uVar9 + 2;
  } while (uVar9 < 6);
  return;
}


