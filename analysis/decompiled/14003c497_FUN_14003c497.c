// FUN_14003c497 @ 14003c497 size=199

void FUN_14003c497(longlong param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  
  bVar15 = *(byte *)(param_1 + 7) < *(byte *)(param_1 + 3);
  bVar16 = !bVar15;
  uVar9 = (ulonglong)bVar15;
  bVar15 = *(byte *)(param_1 + 0xf) < *(byte *)(param_1 + 0xb);
  puVar12 = (uint *)(param_1 + (ulonglong)bVar16 * 4);
  uVar8 = bVar15 + 2;
  uVar11 = bVar15 ^ 3;
  puVar10 = (uint *)(param_1 + (ulonglong)uVar11 * 4);
  uVar2 = *(uint *)(param_1 + (ulonglong)uVar8 * 4);
  uVar6 = uVar2 >> 0x18;
  uVar7 = *(uint *)(param_1 + uVar9 * 4);
  uVar14 = uVar7 >> 0x18;
  uVar3 = (uint)bVar16;
  uVar13 = uVar8;
  if (uVar6 < uVar14) {
    uVar13 = uVar3;
  }
  bVar16 = *(byte *)((longlong)puVar10 + 3) < *(byte *)((longlong)puVar12 + 3);
  if (bVar16) {
    uVar13 = uVar11;
    uVar3 = uVar8;
  }
  if (bVar16) {
    puVar10 = puVar12;
  }
  puVar12 = (uint *)(param_1 + (ulonglong)uVar13 * 4);
  uVar4 = (ulonglong)uVar3;
  if (uVar6 < uVar14) {
    uVar4 = uVar9;
  }
  puVar1 = (uint *)(param_1 + uVar4 * 4);
  if (uVar6 < uVar14) {
    uVar7 = uVar2;
  }
  bVar16 = *(byte *)((longlong)puVar12 + 3) < *(byte *)((longlong)puVar1 + 3);
  *param_2 = uVar7;
  puVar5 = puVar1;
  if (bVar16) {
    puVar5 = puVar12;
  }
  param_2[1] = *puVar5;
  if (bVar16) {
    puVar12 = puVar1;
  }
  param_2[2] = *puVar12;
  param_2[3] = *puVar10;
  return;
}


