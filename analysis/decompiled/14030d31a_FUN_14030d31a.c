// FUN_14030d31a @ 14030d31a size=287

void FUN_14030d31a(uint *param_1,ulonglong param_2,uint *param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint *puVar7;
  longlong lVar8;
  uint *puVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint *puVar12;
  uint *puVar13;
  bool bVar14;
  bool bVar15;
  
  uVar11 = param_2 * 8 & 0xfffffffffffffff0;
  puVar6 = (uint *)((longlong)param_1 + uVar11);
  puVar10 = (uint *)((longlong)param_1 + (uVar11 - 0x10));
  puVar13 = param_1 + param_2 * 4;
  lVar8 = 0;
  puVar7 = param_3;
  do {
    puVar9 = puVar7;
    puVar7 = puVar13 + -4;
    bVar14 = *puVar6 < *param_1;
    if (*puVar6 == *param_1) {
      bVar14 = *(ulonglong *)(puVar6 + 2) < *(ulonglong *)(param_1 + 2);
    }
    puVar12 = puVar6;
    if (bVar14 == false) {
      puVar12 = param_1;
    }
    uVar5 = *(undefined8 *)(puVar12 + 2);
    *(undefined8 *)puVar9 = *(undefined8 *)puVar12;
    *(undefined8 *)(puVar9 + 2) = uVar5;
    bVar15 = *puVar7 < *puVar10;
    if (*puVar7 == *puVar10) {
      bVar15 = *(ulonglong *)(puVar13 + -2) < *(ulonglong *)(puVar10 + 2);
    }
    puVar13 = puVar10;
    if (bVar15 == false) {
      puVar13 = puVar7;
    }
    puVar12 = (uint *)((longlong)param_3 + lVar8 + param_2 * 0x10 + -0x10);
    puVar6 = puVar6 + (ulonglong)bVar14 * 4;
    param_1 = param_1 + (ulonglong)(bVar14 ^ 1) * 4;
    uVar2 = puVar13[1];
    uVar3 = puVar13[2];
    uVar4 = puVar13[3];
    *puVar12 = *puVar13;
    puVar12[1] = uVar2;
    puVar12[2] = uVar3;
    puVar12[3] = uVar4;
    puVar13 = puVar7 + (ulonglong)bVar15 * 4;
    puVar10 = puVar10 + (ulonglong)bVar15 * -4;
    lVar8 = lVar8 + -0x10;
    puVar7 = puVar9 + 4;
  } while (uVar11 + lVar8 != 0);
  if ((param_2 & 1) != 0) {
    bVar14 = param_1 < puVar10 + 4;
    puVar7 = puVar6;
    if (bVar14) {
      puVar7 = param_1;
    }
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    puVar9[4] = *puVar7;
    puVar9[5] = uVar2;
    puVar9[6] = uVar3;
    puVar9[7] = uVar4;
    param_1 = param_1 + (ulonglong)bVar14 * 4;
    puVar6 = puVar6 + (ulonglong)!bVar14 * 4;
  }
  if ((param_1 != puVar10 + 4) || (puVar6 != puVar13)) {
    FUN_14046c420();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


