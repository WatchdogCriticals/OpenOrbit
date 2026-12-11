// FUN_140432fc6 @ 140432fc6 size=207

void FUN_140432fc6(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar1 = param_1[3];
  if (uVar1 != 0) {
    uVar2 = param_1[2];
    uVar3 = *param_1;
    uVar4 = param_1[1];
    uVar5 = uVar3;
    if (uVar2 < uVar3) {
      uVar5 = 0;
    }
    lVar7 = uVar2 - uVar5;
    uVar9 = uVar3 - lVar7;
    lVar6 = uVar1 - uVar9;
    bVar11 = lVar6 != 0;
    if (uVar1 < uVar9) {
      lVar6 = 0;
    }
    uVar10 = lVar7 + uVar1;
    if (uVar1 >= uVar9 && bVar11) {
      uVar10 = uVar3;
    }
    lVar7 = uVar10 - lVar7;
    if (lVar7 != 0) {
      puVar8 = (undefined8 *)(uVar4 + uVar2 * 0x20 + uVar5 * -0x20 + 8);
      do {
        if (puVar8[-1] != -1) {
          FUN_1400011d8(puVar8[-1],*puVar8,1,1);
        }
        puVar8 = puVar8 + 4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (uVar9 < uVar1) {
      puVar8 = (undefined8 *)(uVar4 + 8);
      do {
        if (puVar8[-1] != -1) {
          FUN_1400011d8(puVar8[-1],*puVar8,1,1);
        }
        puVar8 = puVar8 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  return;
}


