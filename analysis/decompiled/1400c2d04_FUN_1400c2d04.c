// FUN_1400c2d04 @ 1400c2d04 size=257

void FUN_1400c2d04(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  bool bVar11;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (uVar1 < 2) {
    return;
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  lVar10 = uVar1 - 2;
  lVar7 = 1;
  puVar4 = puVar2;
  do {
    puVar9 = puVar4 + 3;
    if (puVar4[5] == puVar4[2]) {
      pvVar3 = (void *)puVar4[4];
      iVar6 = memcmp(pvVar3,(void *)puVar4[1],puVar4[5]);
      if (iVar6 == 0) {
        FUN_1400011d8(*puVar9,pvVar3,1,1);
        if (uVar1 <= lVar7 + 1U) goto LAB_1400c2df1;
        break;
      }
    }
    lVar7 = lVar7 + 1;
    bVar11 = lVar10 == 0;
    lVar10 = lVar10 + -1;
    puVar4 = puVar9;
    if (bVar11) {
      return;
    }
  } while( true );
LAB_1400c2d8e:
  puVar8 = puVar9 + 3;
  puVar4 = puVar2 + lVar7 * 3;
  if (puVar9[5] == puVar4[-1]) {
    pvVar3 = (void *)puVar9[4];
    iVar6 = memcmp(pvVar3,(void *)puVar4[-2],puVar9[5]);
    if (iVar6 != 0) goto LAB_1400c2db6;
    FUN_1400011d8(*puVar8,pvVar3,1,1);
  }
  else {
LAB_1400c2db6:
    puVar4[2] = puVar9[5];
    uVar5 = puVar9[4];
    *puVar4 = *puVar8;
    puVar4[1] = uVar5;
    lVar7 = lVar7 + 1;
  }
  lVar10 = lVar10 + -1;
  puVar9 = puVar8;
  if (lVar10 == 0) {
LAB_1400c2df1:
    *(longlong *)(param_1 + 0x10) = lVar7;
    return;
  }
  goto LAB_1400c2d8e;
}


