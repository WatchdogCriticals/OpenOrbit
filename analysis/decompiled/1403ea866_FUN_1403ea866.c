// FUN_1403ea866 @ 1403ea866 size=377

void FUN_1403ea866(longlong *param_1,ulonglong param_2,longlong *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  bool bVar18;
  
  uVar9 = param_2 * 8 & 0xfffffffffffffff0;
  plVar17 = (longlong *)((longlong)param_1 + uVar9);
  plVar11 = (longlong *)((longlong)param_1 + (uVar9 - 0x10));
  plVar16 = param_1 + param_2 * 2 + -2;
  lVar13 = 0;
  plVar10 = param_3;
  do {
    plVar14 = plVar10;
    uVar2 = *(ulonglong *)(*plVar17 + 0x10);
    uVar3 = *(ulonglong *)(*param_1 + 0x10);
    uVar15 = uVar3;
    if (uVar2 < uVar3) {
      uVar15 = uVar2;
    }
    iVar8 = memcmp(*(void **)(*plVar17 + 8),*(void **)(*param_1 + 8),uVar15);
    lVar12 = uVar2 - uVar3;
    if (iVar8 != 0) {
      lVar12 = (longlong)iVar8;
    }
    plVar10 = plVar17;
    if (-1 < lVar12) {
      plVar10 = param_1;
    }
    lVar7 = plVar10[1];
    *plVar14 = *plVar10;
    plVar14[1] = lVar7;
    plVar17 = (longlong *)((ulonglong)((uint)((ulonglong)lVar12 >> 0x3f) << 4) + (longlong)plVar17);
    param_1 = param_1 + (ulonglong)(-1 < lVar12) * 2;
    uVar2 = *(ulonglong *)(*plVar16 + 0x10);
    uVar3 = *(ulonglong *)(*plVar11 + 0x10);
    uVar15 = uVar3;
    if (uVar2 < uVar3) {
      uVar15 = uVar2;
    }
    iVar8 = memcmp(*(void **)(*plVar16 + 8),*(void **)(*plVar11 + 8),uVar15);
    lVar12 = uVar2 - uVar3;
    if (iVar8 != 0) {
      lVar12 = (longlong)iVar8;
    }
    plVar10 = plVar11;
    if (-1 < lVar12) {
      plVar10 = plVar16;
    }
    uVar5 = *(undefined4 *)((longlong)plVar10 + 4);
    lVar7 = plVar10[1];
    uVar6 = *(undefined4 *)((longlong)plVar10 + 0xc);
    puVar1 = (undefined4 *)((longlong)param_3 + lVar13 + param_2 * 0x10 + -0x10);
    *puVar1 = (int)*plVar10;
    puVar1[1] = uVar5;
    puVar1[2] = (int)lVar7;
    puVar1[3] = uVar6;
    plVar16 = plVar16 + (ulonglong)(-1 < lVar12) * -2;
    plVar11 = plVar11 + (lVar12 >> 0x3f) * 2;
    lVar13 = lVar13 + -0x10;
    plVar10 = plVar14 + 2;
  } while (uVar9 + lVar13 != 0);
  if ((param_2 & 1) != 0) {
    bVar18 = param_1 < plVar11 + 2;
    plVar10 = plVar17;
    if (bVar18) {
      plVar10 = param_1;
    }
    uVar5 = *(undefined4 *)((longlong)plVar10 + 4);
    lVar13 = plVar10[1];
    uVar6 = *(undefined4 *)((longlong)plVar10 + 0xc);
    *(int *)(plVar14 + 2) = (int)*plVar10;
    *(undefined4 *)((longlong)plVar14 + 0x14) = uVar5;
    *(int *)(plVar14 + 3) = (int)lVar13;
    *(undefined4 *)((longlong)plVar14 + 0x1c) = uVar6;
    param_1 = param_1 + (ulonglong)bVar18 * 2;
    plVar17 = plVar17 + (ulonglong)!bVar18 * 2;
  }
  if ((param_1 != plVar11 + 2) || (plVar17 != plVar16 + 2)) {
    FUN_14046c420();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  return;
}


