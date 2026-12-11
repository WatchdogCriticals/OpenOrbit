// FUN_1400424b3 @ 1400424b3 size=306

void FUN_1400424b3(ulonglong *param_1,ulonglong param_2,ulonglong *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  longlong lVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  bool bVar15;
  
  uVar14 = param_2 * 8 & 0xfffffffffffffff0;
  puVar8 = (ulonglong *)((longlong)param_1 + uVar14);
  puVar13 = (ulonglong *)((longlong)param_1 + (uVar14 - 0x10));
  puVar12 = param_1 + param_2 * 2 + -2;
  lVar10 = 0;
  puVar9 = param_3;
  do {
    puVar11 = puVar9;
    bVar15 = *puVar8 < *param_1;
    puVar9 = puVar8;
    if (!bVar15) {
      puVar9 = param_1;
    }
    uVar2 = puVar9[1];
    *puVar11 = *puVar9;
    puVar11[1] = uVar2;
    uVar2 = *puVar12;
    uVar3 = *puVar13;
    puVar9 = puVar13;
    if (uVar2 >= uVar3) {
      puVar9 = puVar12;
    }
    puVar8 = puVar8 + (ulonglong)bVar15 * 2;
    param_1 = param_1 + (ulonglong)!bVar15 * 2;
    uVar5 = *(undefined4 *)((longlong)puVar9 + 4);
    uVar7 = puVar9[1];
    uVar6 = *(undefined4 *)((longlong)puVar9 + 0xc);
    puVar1 = (undefined4 *)((longlong)param_3 + lVar10 + param_2 * 0x10 + -0x10);
    *puVar1 = (int)*puVar9;
    puVar1[1] = uVar5;
    puVar1[2] = (int)uVar7;
    puVar1[3] = uVar6;
    puVar12 = puVar12 + ((ulonglong)(uVar2 < uVar3) - 1) * 2;
    puVar13 = puVar13 + (ulonglong)(uVar2 < uVar3) * -2;
    lVar10 = lVar10 + -0x10;
    puVar9 = puVar11 + 2;
  } while (uVar14 + lVar10 != 0);
  if ((param_2 & 1) != 0) {
    bVar15 = param_1 < puVar13 + 2;
    puVar9 = puVar8;
    if (bVar15) {
      puVar9 = param_1;
    }
    uVar5 = *(undefined4 *)((longlong)puVar9 + 4);
    uVar14 = puVar9[1];
    uVar6 = *(undefined4 *)((longlong)puVar9 + 0xc);
    *(int *)(puVar11 + 2) = (int)*puVar9;
    *(undefined4 *)((longlong)puVar11 + 0x14) = uVar5;
    *(int *)(puVar11 + 3) = (int)uVar14;
    *(undefined4 *)((longlong)puVar11 + 0x1c) = uVar6;
    param_1 = param_1 + (ulonglong)bVar15 * 2;
    puVar8 = puVar8 + (ulonglong)!bVar15 * 2;
  }
  if ((param_1 != puVar13 + 2) || (puVar8 != puVar12 + 2)) {
    FUN_14046c420();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  return;
}


