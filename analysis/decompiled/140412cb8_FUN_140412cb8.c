// FUN_140412cb8 @ 140412cb8 size=439

void FUN_140412cb8(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  
  uVar3 = *(ulonglong *)(param_1 + 0x60);
  uVar14 = *(ulonglong *)(param_1 + 0x10);
  uVar11 = uVar14;
  if (uVar3 < uVar14) {
    uVar11 = uVar3;
  }
  iVar2 = memcmp(*(void **)(param_1 + 0x58),*(void **)(param_1 + 8),uVar11);
  uVar13 = (uint)(uVar3 - uVar14 >> 0x20);
  if (iVar2 != 0) {
    uVar13 = iVar2 >> 0x1f;
  }
  uVar3 = *(ulonglong *)(param_1 + 0x100);
  uVar14 = *(ulonglong *)(param_1 + 0xb0);
  uVar11 = uVar14;
  if (uVar3 < uVar14) {
    uVar11 = uVar3;
  }
  iVar2 = memcmp(*(void **)(param_1 + 0xf8),*(void **)(param_1 + 0xa8),uVar11);
  lVar4 = uVar3 - uVar14;
  if (iVar2 != 0) {
    lVar4 = (longlong)iVar2;
  }
  uVar3 = (ulonglong)(uint)(((int)uVar13 >> 0x1f) * -0x50);
  uVar14 = (ulonglong)(uint)(((int)~uVar13 >> 0x1f) * -0x50);
  puVar9 = (undefined8 *)(param_1 + uVar14);
  puVar5 = (undefined8 *)(param_1 + 0xf0);
  puVar8 = (undefined8 *)(param_1 + 0xa0);
  if (lVar4 < 0) {
    puVar5 = (undefined8 *)(param_1 + 0xa0);
    puVar8 = (undefined8 *)(param_1 + 0xf0);
  }
  uVar11 = puVar8[2];
  uVar1 = *(ulonglong *)(param_1 + 0x10 + uVar3);
  uVar10 = uVar1;
  if (uVar11 < uVar1) {
    uVar10 = uVar11;
  }
  iVar2 = memcmp((void *)puVar8[1],*(void **)(param_1 + 8 + uVar3),uVar10);
  lVar4 = uVar11 - uVar1;
  if (iVar2 != 0) {
    lVar4 = (longlong)iVar2;
  }
  uVar11 = puVar5[2];
  uVar1 = *(ulonglong *)(param_1 + 0x10 + uVar14);
  uVar10 = uVar1;
  if (uVar11 < uVar1) {
    uVar10 = uVar11;
  }
  iVar2 = memcmp((void *)puVar5[1],*(void **)(param_1 + 8 + uVar14),uVar10);
  lVar15 = uVar11 - uVar1;
  if (iVar2 != 0) {
    lVar15 = (longlong)iVar2;
  }
  puVar7 = puVar9;
  if (lVar15 < 0) {
    puVar7 = puVar8;
  }
  puVar12 = puVar8;
  puVar6 = (undefined8 *)(param_1 + uVar3);
  if (lVar4 < 0) {
    puVar12 = puVar9;
    puVar6 = puVar8;
    puVar7 = (undefined8 *)(param_1 + uVar3);
  }
  if (lVar15 < 0) {
    puVar12 = puVar5;
  }
  else {
    puVar9 = puVar5;
  }
  uVar3 = puVar12[2];
  uVar14 = puVar7[2];
  uVar11 = uVar14;
  if (uVar3 < uVar14) {
    uVar11 = uVar3;
  }
  iVar2 = memcmp((void *)puVar12[1],(void *)puVar7[1],uVar11);
  lVar4 = uVar3 - uVar14;
  if (iVar2 != 0) {
    lVar4 = (longlong)iVar2;
  }
  puVar8 = puVar12;
  if (lVar4 < 0) {
    puVar8 = puVar7;
    puVar7 = puVar12;
  }
  puVar5 = param_2;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar5 = param_2 + 10;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar5 = param_2 + 0x14;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar8 = param_2 + 0x1e;
  for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar8 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar8 = puVar8 + 1;
  }
  return;
}


