// FUN_14030d224 @ 14030d224 size=246

void FUN_14030d224(uint *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  bVar8 = param_1[4] < *param_1;
  if (param_1[4] == *param_1) {
    bVar8 = *(ulonglong *)(param_1 + 6) < *(ulonglong *)(param_1 + 2);
  }
  bVar9 = param_1[0xc] < param_1[8];
  if (param_1[0xc] == param_1[8]) {
    bVar9 = *(ulonglong *)(param_1 + 0xe) < *(ulonglong *)(param_1 + 10);
  }
  puVar2 = param_1 + (ulonglong)bVar8 * 4;
  puVar4 = param_1 + (ulonglong)(bVar8 ^ 1) * 4;
  puVar6 = param_1 + (ulonglong)bVar9 * 4 + 8;
  puVar5 = (uint *)((ulonglong)((bVar9 ^ 3) << 4) + (longlong)param_1);
  bVar10 = *puVar6 < param_1[(ulonglong)bVar8 * 4];
  if (*puVar6 == param_1[(ulonglong)bVar8 * 4]) {
    bVar10 = *(ulonglong *)(param_1 + (ulonglong)bVar9 * 4 + 10) < *(ulonglong *)(puVar2 + 2);
  }
  bVar8 = *puVar5 < *puVar4;
  if (*puVar5 == *puVar4) {
    bVar8 = *(ulonglong *)(puVar5 + 2) < *(ulonglong *)(puVar4 + 2);
  }
  puVar7 = puVar4;
  if (bVar8) {
    puVar7 = puVar6;
  }
  puVar3 = puVar6;
  if (bVar10) {
    puVar3 = puVar4;
    puVar7 = puVar2;
  }
  if (bVar8) {
    puVar3 = puVar5;
  }
  bVar9 = *puVar3 < *puVar7;
  if (*puVar3 == *puVar7) {
    bVar9 = *(ulonglong *)(puVar3 + 2) < *(ulonglong *)(puVar7 + 2);
  }
  if (bVar8) {
    puVar5 = puVar4;
  }
  if (bVar10) {
    puVar2 = puVar6;
  }
  puVar4 = puVar3;
  if (bVar9) {
    puVar4 = puVar7;
    puVar7 = puVar3;
  }
  uVar1 = *(undefined8 *)(puVar2 + 2);
  *param_2 = *(undefined8 *)puVar2;
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(puVar7 + 2);
  param_2[2] = *(undefined8 *)puVar7;
  param_2[3] = uVar1;
  uVar1 = *(undefined8 *)(puVar4 + 2);
  param_2[4] = *(undefined8 *)puVar4;
  param_2[5] = uVar1;
  uVar1 = *(undefined8 *)(puVar5 + 2);
  param_2[6] = *(undefined8 *)puVar5;
  param_2[7] = uVar1;
  return;
}


