// FUN_1402c8926 @ 1402c8926 size=193

void FUN_1402c8926(undefined8 *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  uVar1 = param_1[4];
  uVar2 = param_1[7];
  if (uVar2 == 0) {
    lVar5 = param_1[5];
  }
  else {
    lVar5 = param_1[5];
    uVar4 = uVar1;
    if ((ulonglong)param_1[6] < uVar1) {
      uVar4 = 0;
    }
    lVar3 = param_1[6] - uVar4;
    lVar6 = uVar2 - (uVar1 - lVar3);
    uVar4 = uVar1;
    if (uVar2 < uVar1 - lVar3 || lVar6 == 0) {
      lVar6 = 0;
      uVar4 = lVar3 + uVar2;
    }
    lVar7 = uVar4 - lVar3;
    if (lVar7 != 0) {
      lVar3 = lVar3 * 0x50 + lVar5;
      do {
        FUN_1402c8d86(lVar3);
        lVar3 = lVar3 + 0x50;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (lVar6 != 0) {
      lVar3 = lVar5;
      do {
        FUN_1402c8d86(lVar3);
        lVar3 = lVar3 + 0x50;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  FUN_1400011d8(uVar1,lVar5,8,0x50);
  return;
}


