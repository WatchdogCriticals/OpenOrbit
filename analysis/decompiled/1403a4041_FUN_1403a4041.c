// FUN_1403a4041 @ 1403a4041 size=186

void FUN_1403a4041(ulonglong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar5 = param_1[0x32] - 1;
  uVar4 = uVar5 & *param_1;
  uVar5 = uVar5 & param_1[0x10];
  uVar6 = uVar5 - uVar4;
  if (uVar4 > uVar5 || uVar6 == 0) {
    if (uVar4 <= uVar5) {
      if ((param_1[0x10] & ~param_1[0x32]) == *param_1) {
        return;
      }
      uVar6 = param_1[0x30];
    }
    else {
      uVar6 = uVar6 + param_1[0x30];
    }
  }
  if (uVar6 != 0) {
    uVar5 = param_1[0x30];
    lVar7 = uVar4 * 0x20 + param_1[0x33] + 0x10;
    do {
      uVar3 = uVar5;
      if (uVar4 < uVar5) {
        uVar3 = 0;
      }
      puVar2 = (undefined8 *)(lVar7 + uVar3 * -0x20);
      lVar1 = puVar2[-1];
      if (lVar1 != -1) {
        FUN_1400011d8(lVar1,*puVar2,1,1);
      }
      lVar7 = lVar7 + 0x20;
      uVar4 = uVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}


