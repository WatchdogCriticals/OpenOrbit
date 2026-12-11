// FUN_1403ea6c9 @ 1403ea6c9 size=413

void FUN_1403ea6c9(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar8;
  ulonglong uVar7;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  
  uVar12 = *(ulonglong *)(param_1[2] + 0x10);
  uVar2 = *(ulonglong *)(*param_1 + 0x10);
  uVar11 = uVar2;
  if (uVar12 < uVar2) {
    uVar11 = uVar12;
  }
  iVar6 = memcmp(*(void **)(param_1[2] + 8),*(void **)(*param_1 + 8),uVar11);
  lVar9 = uVar12 - uVar2;
  if (iVar6 != 0) {
    lVar9 = (longlong)iVar6;
  }
  uVar12 = *(ulonglong *)(param_1[6] + 0x10);
  uVar2 = *(ulonglong *)(param_1[4] + 0x10);
  uVar11 = uVar2;
  if (uVar12 < uVar2) {
    uVar11 = uVar12;
  }
  iVar6 = memcmp(*(void **)(param_1[6] + 8),*(void **)(param_1[4] + 8),uVar11);
  uVar8 = (uint)(uVar12 - uVar2 >> 0x20);
  if (iVar6 != 0) {
    uVar8 = iVar6 >> 0x1f;
  }
  uVar12 = (ulonglong)((uint)((ulonglong)lVar9 >> 0x3f) << 4);
  plVar16 = (longlong *)((longlong)param_1 + uVar12);
  plVar5 = param_1 + (ulonglong)(-1 < lVar9) * 2;
  plVar14 = (longlong *)((longlong)param_1 + (ulonglong)((uVar8 >> 0x1f) << 4) + 0x20);
  uVar7 = (ulonglong)((uVar8 >> 0x1f ^ 3) << 4);
  plVar1 = (longlong *)((longlong)param_1 + uVar7);
  lVar13 = *(longlong *)((longlong)param_1 + uVar12);
  uVar12 = *(ulonglong *)(*plVar14 + 0x10);
  uVar2 = *(ulonglong *)(lVar13 + 0x10);
  uVar11 = uVar12;
  if (uVar2 <= uVar12) {
    uVar11 = uVar2;
  }
  iVar6 = memcmp(*(void **)(*plVar14 + 8),*(void **)(lVar13 + 8),uVar11);
  lVar13 = uVar12 - uVar2;
  if (iVar6 != 0) {
    lVar13 = (longlong)iVar6;
  }
  lVar3 = *(longlong *)((longlong)param_1 + uVar7);
  uVar12 = *(ulonglong *)(lVar3 + 0x10);
  uVar2 = *(ulonglong *)(param_1[(ulonglong)(-1 < lVar9) * 2] + 0x10);
  uVar11 = uVar2;
  if (uVar12 < uVar2) {
    uVar11 = uVar12;
  }
  iVar6 = memcmp(*(void **)(lVar3 + 8),*(void **)(param_1[(ulonglong)(-1 < lVar9) * 2] + 8),uVar11);
  lVar9 = uVar12 - uVar2;
  if (iVar6 != 0) {
    lVar9 = (longlong)iVar6;
  }
  plVar10 = plVar5;
  if (lVar9 < 0) {
    plVar10 = plVar14;
  }
  plVar15 = plVar14;
  plVar4 = plVar16;
  if (lVar13 < 0) {
    plVar15 = plVar5;
    plVar4 = plVar14;
    plVar10 = plVar16;
  }
  if (lVar9 < 0) {
    plVar15 = plVar1;
  }
  else {
    plVar5 = plVar1;
  }
  uVar12 = *(ulonglong *)(*plVar15 + 0x10);
  uVar2 = *(ulonglong *)(*plVar10 + 0x10);
  uVar11 = uVar2;
  if (uVar12 < uVar2) {
    uVar11 = uVar12;
  }
  iVar6 = memcmp(*(void **)(*plVar15 + 8),*(void **)(*plVar10 + 8),uVar11);
  lVar9 = uVar12 - uVar2;
  if (iVar6 != 0) {
    lVar9 = (longlong)iVar6;
  }
  plVar16 = plVar15;
  if (lVar9 < 0) {
    plVar16 = plVar10;
    plVar10 = plVar15;
  }
  lVar9 = plVar4[1];
  *param_2 = *plVar4;
  param_2[1] = lVar9;
  lVar9 = plVar10[1];
  param_2[2] = *plVar10;
  param_2[3] = lVar9;
  lVar9 = plVar16[1];
  param_2[4] = *plVar16;
  param_2[5] = lVar9;
  lVar9 = plVar5[1];
  param_2[6] = *plVar5;
  param_2[7] = lVar9;
  return;
}


