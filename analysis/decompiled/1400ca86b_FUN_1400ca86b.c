// FUN_1400ca86b @ 1400ca86b size=222

void FUN_1400ca86b(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  bool bVar15;
  bool bVar16;
  
  bVar15 = *(ulonglong *)(param_1 + 0x38) < *(ulonglong *)(param_1 + 0x18);
  bVar16 = *(ulonglong *)(param_1 + 0x78) < *(ulonglong *)(param_1 + 0x58);
  lVar13 = (ulonglong)bVar15 * 0x20;
  puVar11 = (undefined8 *)(param_1 + lVar13);
  lVar7 = (ulonglong)!bVar15 * 0x20;
  puVar1 = (undefined8 *)(param_1 + lVar7);
  lVar9 = (ulonglong)bVar16 * 0x20 + param_1;
  puVar10 = (undefined8 *)(lVar9 + 0x40);
  uVar12 = (ulonglong)((bVar16 ^ 3) << 5);
  uVar2 = *(ulonglong *)(param_1 + 0x18 + uVar12);
  uVar3 = *(ulonglong *)(param_1 + 0x18 + lVar7);
  puVar14 = puVar1;
  if (uVar2 < uVar3) {
    puVar14 = puVar10;
  }
  bVar15 = *(ulonglong *)(lVar9 + 0x58) < *(ulonglong *)(param_1 + 0x18 + lVar13);
  puVar8 = puVar11;
  if (bVar15) {
    puVar8 = puVar10;
    puVar14 = puVar11;
  }
  puVar11 = (undefined8 *)(param_1 + uVar12);
  if (bVar15) {
    puVar10 = puVar1;
  }
  if (uVar2 < uVar3) {
    puVar10 = puVar11;
  }
  else {
    puVar1 = puVar11;
  }
  puVar11 = puVar10;
  if ((ulonglong)puVar10[3] < (ulonglong)puVar14[3]) {
    puVar11 = puVar14;
    puVar14 = puVar10;
  }
  uVar4 = *puVar8;
  uVar5 = puVar8[1];
  uVar6 = puVar8[3];
  param_2[2] = puVar8[2];
  param_2[3] = uVar6;
  *param_2 = uVar4;
  param_2[1] = uVar5;
  uVar4 = *puVar14;
  uVar5 = puVar14[1];
  uVar6 = puVar14[3];
  param_2[6] = puVar14[2];
  param_2[7] = uVar6;
  param_2[4] = uVar4;
  param_2[5] = uVar5;
  uVar4 = *puVar11;
  uVar5 = puVar11[1];
  uVar6 = puVar11[3];
  param_2[10] = puVar11[2];
  param_2[0xb] = uVar6;
  param_2[8] = uVar4;
  param_2[9] = uVar5;
  uVar4 = *puVar1;
  uVar5 = puVar1[1];
  uVar6 = puVar1[3];
  param_2[0xe] = puVar1[2];
  param_2[0xf] = uVar6;
  param_2[0xc] = uVar4;
  param_2[0xd] = uVar5;
  return;
}


