// FUN_1403e7bbf @ 1403e7bbf size=504

void FUN_1403e7bbf(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong _Size;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  
  uVar11 = *(ulonglong *)(param_1 + 0x48);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  uVar14 = uVar2;
  if (uVar11 < uVar2) {
    uVar14 = uVar11;
  }
  iVar9 = memcmp(*(void **)(param_1 + 0x40),*(void **)(param_1 + 8),uVar14);
  uVar11 = uVar11 - uVar2;
  if (iVar9 != 0) {
    uVar11 = (longlong)iVar9;
  }
  uVar2 = *(ulonglong *)(param_1 + 0xb8);
  uVar14 = *(ulonglong *)(param_1 + 0x80);
  _Size = uVar14;
  if (uVar2 < uVar14) {
    _Size = uVar2;
  }
  iVar9 = memcmp(*(void **)(param_1 + 0xb0),*(void **)(param_1 + 0x78),_Size);
  lVar16 = uVar2 - uVar14;
  if (iVar9 != 0) {
    lVar16 = (longlong)iVar9;
  }
  lVar10 = ((longlong)uVar11 >> 0x3f) * -0x38;
  lVar12 = ((longlong)~uVar11 >> 0x3f) * -0x38;
  puVar1 = (undefined8 *)(param_1 + lVar12);
  puVar15 = (undefined8 *)(param_1 + 0xa8);
  puVar18 = (undefined8 *)(param_1 + 0x70);
  if (lVar16 < 0) {
    puVar15 = (undefined8 *)(param_1 + 0x70);
    puVar18 = (undefined8 *)(param_1 + 0xa8);
  }
  uVar11 = puVar18[2];
  uVar2 = *(ulonglong *)(param_1 + 0x10 + lVar10);
  uVar14 = uVar2;
  if (uVar11 < uVar2) {
    uVar14 = uVar11;
  }
  iVar9 = memcmp((void *)puVar18[1],*(void **)(param_1 + 8 + lVar10),uVar14);
  lVar16 = uVar11 - uVar2;
  if (iVar9 != 0) {
    lVar16 = (longlong)iVar9;
  }
  uVar11 = puVar15[2];
  uVar2 = *(ulonglong *)(param_1 + 0x10 + lVar12);
  uVar14 = uVar2;
  if (uVar11 < uVar2) {
    uVar14 = uVar11;
  }
  iVar9 = memcmp((void *)puVar15[1],*(void **)(param_1 + 8 + lVar12),uVar14);
  lVar12 = uVar11 - uVar2;
  if (iVar9 != 0) {
    lVar12 = (longlong)iVar9;
  }
  puVar13 = puVar1;
  if (lVar12 < 0) {
    puVar13 = puVar18;
  }
  puVar17 = puVar18;
  puVar8 = (undefined8 *)(param_1 + lVar10);
  if (lVar16 < 0) {
    puVar17 = puVar1;
    puVar8 = puVar18;
    puVar13 = (undefined8 *)(param_1 + lVar10);
  }
  if (lVar12 < 0) {
    puVar17 = puVar15;
  }
  else {
    puVar1 = puVar15;
  }
  uVar11 = puVar17[2];
  uVar2 = puVar13[2];
  uVar14 = uVar2;
  if (uVar11 < uVar2) {
    uVar14 = uVar11;
  }
  iVar9 = memcmp((void *)puVar17[1],(void *)puVar13[1],uVar14);
  lVar16 = uVar11 - uVar2;
  if (iVar9 != 0) {
    lVar16 = (longlong)iVar9;
  }
  puVar18 = puVar17;
  if (lVar16 < 0) {
    puVar18 = puVar13;
    puVar13 = puVar17;
  }
  param_2[6] = puVar8[6];
  uVar3 = *puVar8;
  uVar4 = puVar8[1];
  uVar5 = puVar8[2];
  uVar6 = puVar8[3];
  uVar7 = puVar8[5];
  param_2[4] = puVar8[4];
  param_2[5] = uVar7;
  param_2[2] = uVar5;
  param_2[3] = uVar6;
  *param_2 = uVar3;
  param_2[1] = uVar4;
  param_2[0xd] = puVar13[6];
  uVar3 = *puVar13;
  uVar4 = puVar13[1];
  uVar5 = puVar13[2];
  uVar6 = puVar13[3];
  uVar7 = puVar13[5];
  param_2[0xb] = puVar13[4];
  param_2[0xc] = uVar7;
  param_2[9] = uVar5;
  param_2[10] = uVar6;
  param_2[7] = uVar3;
  param_2[8] = uVar4;
  uVar3 = puVar18[1];
  uVar4 = puVar18[2];
  uVar5 = puVar18[3];
  uVar6 = puVar18[4];
  uVar7 = puVar18[5];
  param_2[0xe] = *puVar18;
  param_2[0xf] = uVar3;
  param_2[0x10] = uVar4;
  param_2[0x11] = uVar5;
  param_2[0x12] = uVar6;
  param_2[0x13] = uVar7;
  param_2[0x14] = puVar18[6];
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  uVar6 = puVar1[4];
  uVar7 = puVar1[5];
  param_2[0x15] = *puVar1;
  param_2[0x16] = uVar3;
  param_2[0x17] = uVar4;
  param_2[0x18] = uVar5;
  param_2[0x19] = uVar6;
  param_2[0x1a] = uVar7;
  param_2[0x1b] = puVar1[6];
  return;
}


