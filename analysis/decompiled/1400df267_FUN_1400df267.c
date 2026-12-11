// FUN_1400df267 @ 1400df267 size=240

void FUN_1400df267(int *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  uVar1 = *(ulonglong *)(param_1 + 0x18);
  uVar2 = *(ulonglong *)(param_1 + 0x1e);
  if (uVar2 == 0) {
    lVar6 = *(longlong *)(param_1 + 0x1a);
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x1a);
    uVar3 = *(ulonglong *)(param_1 + 0x1c);
    uVar5 = uVar1;
    if (uVar3 < uVar1) {
      uVar5 = 0;
    }
    lVar7 = uVar3 - uVar5;
    lVar9 = uVar2 - (uVar1 - lVar7);
    uVar4 = uVar1;
    if (uVar2 < uVar1 - lVar7 || lVar9 == 0) {
      lVar9 = 0;
      uVar4 = lVar7 + uVar2;
    }
    lVar7 = uVar4 - lVar7;
    if (lVar7 != 0) {
      puVar8 = (undefined8 *)(lVar6 + uVar3 * 0x20 + uVar5 * -0x20 + 0x18);
      do {
        (**(code **)(puVar8[-3] + 0x20))(*puVar8,puVar8[-2],puVar8[-1]);
        puVar8 = puVar8 + 4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (lVar9 != 0) {
      puVar8 = (undefined8 *)(lVar6 + 0x18);
      do {
        (**(code **)(puVar8[-3] + 0x20))(*puVar8,puVar8[-2],puVar8[-1]);
        puVar8 = puVar8 + 4;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  FUN_1400011d8(uVar1,lVar6,8,0x20);
  if (*param_1 == -1) {
    return;
  }
  FUN_14003022b(param_1);
  return;
}


