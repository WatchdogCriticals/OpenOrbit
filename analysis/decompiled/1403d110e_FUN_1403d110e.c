// FUN_1403d110e @ 1403d110e size=320

void FUN_1403d110e(ulonglong *param_1,ulonglong param_2,ulonglong *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  bool bVar14;
  bool bVar15;
  
  uVar11 = param_2 * 8 & 0xfffffffffffffff0;
  puVar6 = (ulonglong *)((longlong)param_1 + uVar11);
  puVar10 = (ulonglong *)((longlong)param_1 + (uVar11 - 0x10));
  puVar12 = param_1 + param_2 * 2;
  lVar8 = 0;
  puVar7 = param_3;
  do {
    puVar9 = puVar7;
    puVar7 = puVar12 + -2;
    bVar15 = *puVar6 < *param_1;
    if (*puVar6 == *param_1) {
      bVar15 = puVar6[1] < param_1[1];
    }
    puVar13 = puVar6;
    if (bVar15 == false) {
      puVar13 = param_1;
    }
    uVar5 = puVar13[1];
    *puVar9 = *puVar13;
    puVar9[1] = uVar5;
    bVar14 = *puVar7 < *puVar10;
    if (*puVar7 == *puVar10) {
      bVar14 = puVar12[-1] < puVar10[1];
    }
    puVar12 = puVar10;
    if (bVar14 == false) {
      puVar12 = puVar7;
    }
    puVar6 = puVar6 + (ulonglong)bVar15 * 2;
    param_1 = (ulonglong *)((longlong)param_1 + (ulonglong)((bVar15 ^ 1) << 4));
    uVar3 = *(undefined4 *)((longlong)puVar12 + 4);
    uVar5 = puVar12[1];
    uVar4 = *(undefined4 *)((longlong)puVar12 + 0xc);
    puVar1 = (undefined4 *)((longlong)param_3 + lVar8 + param_2 * 0x10 + -0x10);
    *puVar1 = (int)*puVar12;
    puVar1[1] = uVar3;
    puVar1[2] = (int)uVar5;
    puVar1[3] = uVar4;
    puVar12 = puVar7 + (ulonglong)bVar14 * 2;
    puVar10 = puVar10 + (ulonglong)bVar14 * -2;
    lVar8 = lVar8 + -0x10;
    puVar7 = puVar9 + 2;
  } while (uVar11 + lVar8 != 0);
  if ((param_2 & 1) != 0) {
    bVar15 = param_1 < puVar10 + 2;
    puVar7 = puVar6;
    if (bVar15) {
      puVar7 = param_1;
    }
    uVar3 = *(undefined4 *)((longlong)puVar7 + 4);
    uVar11 = puVar7[1];
    uVar4 = *(undefined4 *)((longlong)puVar7 + 0xc);
    *(int *)(puVar9 + 2) = (int)*puVar7;
    *(undefined4 *)((longlong)puVar9 + 0x14) = uVar3;
    *(int *)(puVar9 + 3) = (int)uVar11;
    *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar4;
    param_1 = param_1 + (ulonglong)bVar15 * 2;
    puVar6 = puVar6 + (ulonglong)!bVar15 * 2;
  }
  if ((param_1 != puVar10 + 2) || (puVar6 != puVar12)) {
    FUN_14046c420();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return;
}


