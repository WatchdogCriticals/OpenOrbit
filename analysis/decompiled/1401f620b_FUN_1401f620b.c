// FUN_1401f620b @ 1401f620b size=312

void FUN_1401f620b(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  bVar7 = FUN_1401f5227(param_3,param_1 + 0x28,param_1);
  puVar11 = (undefined8 *)(param_1 + 0x78);
  puVar13 = (undefined8 *)(param_1 + 0x50);
  cVar8 = FUN_1401f5227(param_3,puVar11,puVar13);
  puVar1 = (undefined8 *)(param_1 + (ulonglong)bVar7 * 0x28);
  puVar2 = (undefined8 *)(param_1 + (ulonglong)(bVar7 ^ 1) * 0x28);
  puVar10 = puVar11;
  if (cVar8 != '\0') {
    puVar10 = puVar13;
    puVar13 = puVar11;
  }
  cVar8 = FUN_1401f5227(param_3,puVar13,puVar1);
  cVar9 = FUN_1401f5227(param_3,puVar10,puVar2);
  puVar11 = puVar2;
  if (cVar9 != '\0') {
    puVar11 = puVar13;
  }
  puVar12 = puVar13;
  puVar6 = puVar1;
  if (cVar8 != '\0') {
    puVar12 = puVar2;
    puVar6 = puVar13;
    puVar11 = puVar1;
  }
  if (cVar9 == '\0') {
    puVar2 = puVar10;
  }
  else {
    puVar12 = puVar10;
  }
  cVar8 = FUN_1401f5227(param_3,puVar12,puVar11);
  puVar13 = puVar12;
  if (cVar8 != '\0') {
    puVar13 = puVar11;
    puVar11 = puVar12;
  }
  param_2[4] = puVar6[4];
  uVar3 = *puVar6;
  uVar4 = puVar6[1];
  uVar5 = puVar6[3];
  param_2[2] = puVar6[2];
  param_2[3] = uVar5;
  *param_2 = uVar3;
  param_2[1] = uVar4;
  param_2[9] = puVar11[4];
  uVar3 = *puVar11;
  uVar4 = puVar11[1];
  uVar5 = puVar11[3];
  param_2[7] = puVar11[2];
  param_2[8] = uVar5;
  param_2[5] = uVar3;
  param_2[6] = uVar4;
  param_2[0xe] = puVar13[4];
  uVar3 = *puVar13;
  uVar4 = puVar13[1];
  uVar5 = puVar13[3];
  param_2[0xc] = puVar13[2];
  param_2[0xd] = uVar5;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  param_2[0x13] = puVar2[4];
  uVar3 = *puVar2;
  uVar4 = puVar2[1];
  uVar5 = puVar2[3];
  param_2[0x11] = puVar2[2];
  param_2[0x12] = uVar5;
  param_2[0xf] = uVar3;
  param_2[0x10] = uVar4;
  return;
}


