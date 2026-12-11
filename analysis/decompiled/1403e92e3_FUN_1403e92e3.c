// FUN_1403e92e3 @ 1403e92e3 size=396

void FUN_1403e92e3(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong _Size;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  uVar7 = *(ulonglong *)(param_1 + 0x28);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  uVar11 = uVar2;
  if (uVar7 < uVar2) {
    uVar11 = uVar7;
  }
  iVar6 = memcmp(*(void **)(param_1 + 0x20),*(void **)(param_1 + 8),uVar11);
  uVar7 = uVar7 - uVar2;
  if (iVar6 != 0) {
    uVar7 = (longlong)iVar6;
  }
  uVar2 = *(ulonglong *)(param_1 + 0x58);
  uVar11 = *(ulonglong *)(param_1 + 0x40);
  _Size = uVar11;
  if (uVar2 < uVar11) {
    _Size = uVar2;
  }
  iVar6 = memcmp(*(void **)(param_1 + 0x50),*(void **)(param_1 + 0x38),_Size);
  lVar12 = uVar2 - uVar11;
  if (iVar6 != 0) {
    lVar12 = (longlong)iVar6;
  }
  puVar9 = (undefined8 *)(param_1 + ((longlong)uVar7 >> 0x3f) * -0x18);
  puVar1 = (undefined8 *)(param_1 + ((longlong)~uVar7 >> 0x3f) * -0x18);
  puVar14 = (undefined8 *)(param_1 + 0x48);
  puVar4 = (undefined8 *)(param_1 + 0x30);
  if (lVar12 < 0) {
    puVar14 = (undefined8 *)(param_1 + 0x30);
    puVar4 = (undefined8 *)(param_1 + 0x48);
  }
  uVar7 = puVar4[2];
  uVar2 = puVar9[2];
  uVar11 = uVar2;
  if (uVar7 < uVar2) {
    uVar11 = uVar7;
  }
  iVar6 = memcmp((void *)puVar4[1],(void *)puVar9[1],uVar11);
  lVar12 = uVar7 - uVar2;
  if (iVar6 != 0) {
    lVar12 = (longlong)iVar6;
  }
  uVar7 = puVar14[2];
  uVar2 = puVar1[2];
  uVar11 = uVar2;
  if (uVar7 < uVar2) {
    uVar11 = uVar7;
  }
  iVar6 = memcmp((void *)puVar14[1],(void *)puVar1[1],uVar11);
  lVar10 = uVar7 - uVar2;
  if (iVar6 != 0) {
    lVar10 = (longlong)iVar6;
  }
  puVar13 = puVar1;
  if (lVar10 < 0) {
    puVar13 = puVar4;
  }
  puVar8 = puVar4;
  puVar5 = puVar9;
  if (lVar12 < 0) {
    puVar8 = puVar1;
    puVar5 = puVar4;
    puVar13 = puVar9;
  }
  if (lVar10 < 0) {
    puVar8 = puVar14;
  }
  else {
    puVar1 = puVar14;
  }
  uVar7 = puVar8[2];
  uVar2 = puVar13[2];
  uVar11 = uVar2;
  if (uVar7 < uVar2) {
    uVar11 = uVar7;
  }
  iVar6 = memcmp((void *)puVar8[1],(void *)puVar13[1],uVar11);
  lVar12 = uVar7 - uVar2;
  if (iVar6 != 0) {
    lVar12 = (longlong)iVar6;
  }
  puVar9 = puVar8;
  if (lVar12 < 0) {
    puVar9 = puVar13;
    puVar13 = puVar8;
  }
  param_2[2] = puVar5[2];
  uVar3 = puVar5[1];
  *param_2 = *puVar5;
  param_2[1] = uVar3;
  param_2[5] = puVar13[2];
  uVar3 = puVar13[1];
  param_2[3] = *puVar13;
  param_2[4] = uVar3;
  uVar3 = puVar9[1];
  param_2[6] = *puVar9;
  param_2[7] = uVar3;
  param_2[8] = puVar9[2];
  uVar3 = puVar1[1];
  param_2[9] = *puVar1;
  param_2[10] = uVar3;
  param_2[0xb] = puVar1[2];
  return;
}


