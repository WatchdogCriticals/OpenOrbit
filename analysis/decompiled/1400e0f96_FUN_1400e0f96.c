// FUN_1400e0f96 @ 1400e0f96 size=170

void FUN_1400e0f96(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_2[1];
  puVar2 = (undefined4 *)param_2[3];
  uVar10 = (ulonglong)((longlong)puVar2 - (longlong)puVar11) >> 5;
  lVar9 = param_1[2];
  if ((ulonglong)(*param_1 - lVar9) < uVar10) {
    FUN_14046c962(param_1,lVar9,uVar10,8,0x20);
    lVar9 = param_1[2];
  }
  if (puVar11 != puVar2) {
    puVar8 = (undefined4 *)(lVar9 * 0x20 + param_1[1]);
    do {
      uVar3 = *puVar11;
      uVar4 = puVar11[1];
      uVar5 = puVar11[2];
      uVar6 = puVar11[3];
      puVar1 = (undefined8 *)(puVar11 + 4);
      uVar7 = *(undefined8 *)(puVar11 + 6);
      puVar11 = puVar11 + 8;
      *(undefined8 *)(puVar8 + 4) = *puVar1;
      *(undefined8 *)(puVar8 + 6) = uVar7;
      *puVar8 = uVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar6;
      lVar9 = lVar9 + 1;
      puVar8 = puVar8 + 8;
    } while (puVar11 != puVar2);
  }
  FUN_1400011d8(param_2[2],*param_2,8,0x20);
  param_1[2] = lVar9;
  return;
}


