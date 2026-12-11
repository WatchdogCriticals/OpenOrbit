// FUN_1403d0fdd @ 1403d0fdd size=305

void FUN_1403d0fdd(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  bool bVar9;
  bool bVar10;
  
  bVar9 = param_1[2] < *param_1;
  if (param_1[2] == *param_1) {
    bVar9 = param_1[3] < param_1[1];
  }
  bVar10 = param_1[6] < param_1[4];
  if (param_1[6] == param_1[4]) {
    bVar10 = param_1[7] < param_1[5];
  }
  uVar4 = (ulonglong)bVar9;
  uVar1 = (ulonglong)(bVar9 ^ 1);
  puVar6 = param_1 + (ulonglong)bVar10 * 2 + 4;
  uVar7 = (ulonglong)((bVar10 ^ 3) << 4);
  bVar9 = *puVar6 < param_1[uVar4 * 2];
  if (*puVar6 == param_1[uVar4 * 2]) {
    bVar9 = param_1[(ulonglong)bVar10 * 2 + 5] < param_1[uVar4 * 2 + 1];
  }
  puVar3 = param_1 + uVar1 * 2;
  bVar10 = *(ulonglong *)((longlong)param_1 + uVar7) < param_1[uVar1 * 2];
  if (*(ulonglong *)((longlong)param_1 + uVar7) == param_1[uVar1 * 2]) {
    bVar10 = *(ulonglong *)((longlong)param_1 + uVar7 + 8) < param_1[uVar1 * 2 + 1];
  }
  puVar8 = puVar3;
  if (bVar10) {
    puVar8 = puVar6;
  }
  puVar5 = puVar6;
  puVar2 = param_1 + uVar4 * 2;
  if (bVar9) {
    puVar5 = puVar3;
    puVar2 = puVar6;
    puVar8 = param_1 + uVar4 * 2;
  }
  if (bVar10) {
    puVar5 = (ulonglong *)((longlong)param_1 + uVar7);
  }
  else {
    puVar3 = (ulonglong *)((longlong)param_1 + uVar7);
  }
  bVar9 = *puVar5 < *puVar8;
  if (*puVar5 == *puVar8) {
    bVar9 = puVar5[1] < puVar8[1];
  }
  puVar6 = puVar5;
  if (bVar9) {
    puVar6 = puVar8;
    puVar8 = puVar5;
  }
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  uVar1 = puVar8[1];
  param_2[2] = *puVar8;
  param_2[3] = uVar1;
  uVar1 = puVar6[1];
  param_2[4] = *puVar6;
  param_2[5] = uVar1;
  uVar1 = puVar3[1];
  param_2[6] = *puVar3;
  param_2[7] = uVar1;
  return;
}


