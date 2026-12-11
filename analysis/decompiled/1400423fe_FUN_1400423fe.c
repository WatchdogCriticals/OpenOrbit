// FUN_1400423fe @ 1400423fe size=181

void FUN_1400423fe(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  
  uVar2 = (ulonglong)(param_1[2] < *param_1);
  uVar3 = (ulonglong)(param_1[2] >= *param_1);
  puVar4 = param_1 + uVar3 * 2;
  puVar7 = param_1 + (ulonglong)(param_1[6] < param_1[4]) * 2 + 4;
  uVar6 = (ulonglong)((param_1[6] < param_1[4] ^ 3) << 4);
  uVar1 = *(ulonglong *)((longlong)param_1 + uVar6);
  puVar9 = puVar4;
  if (uVar1 < param_1[uVar3 * 2]) {
    puVar9 = puVar7;
  }
  puVar5 = param_1 + uVar2 * 2;
  if (*puVar7 < param_1[uVar2 * 2]) {
    puVar5 = puVar7;
    puVar9 = param_1 + uVar2 * 2;
  }
  puVar8 = (ulonglong *)((longlong)param_1 + uVar6);
  if (*puVar7 < param_1[uVar2 * 2]) {
    puVar7 = puVar4;
  }
  if (uVar1 < param_1[uVar3 * 2]) {
    puVar7 = puVar8;
  }
  else {
    puVar4 = puVar8;
  }
  puVar8 = puVar7;
  if (*puVar7 < *puVar9) {
    puVar8 = puVar9;
    puVar9 = puVar7;
  }
  uVar1 = puVar5[1];
  *param_2 = *puVar5;
  param_2[1] = uVar1;
  uVar1 = puVar9[1];
  param_2[2] = *puVar9;
  param_2[3] = uVar1;
  uVar1 = puVar8[1];
  param_2[4] = *puVar8;
  param_2[5] = uVar1;
  uVar1 = puVar4[1];
  param_2[6] = *puVar4;
  param_2[7] = uVar1;
  return;
}


