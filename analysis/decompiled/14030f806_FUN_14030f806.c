// FUN_14030f806 @ 14030f806 size=197

longlong FUN_14030f806(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  
  uVar1 = *(ulonglong *)(param_1 + 0x28);
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    uVar2 = *(ulonglong *)(param_1 + 0x20);
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    lVar4 = 0;
    uVar10 = uVar3;
    if (uVar2 < uVar3) {
      uVar10 = 0;
    }
    lVar8 = uVar2 - uVar10;
    uVar6 = uVar3 - lVar8;
    uVar5 = (uVar1 - uVar6) * 0x18;
    if (uVar1 <= uVar6) {
      uVar5 = 0;
    }
    uVar7 = lVar8 + uVar1;
    if (uVar6 < uVar1) {
      uVar7 = uVar3;
    }
    if (uVar7 - lVar8 != 0) {
      lVar8 = ((uVar7 - lVar8) * 0x18 >> 3) * -0x5555555555555555;
      plVar9 = (longlong *)(uVar2 * 0x18 + uVar10 * -0x18 + *(longlong *)(param_1 + 0x18) + 0x10);
      lVar4 = 0;
      do {
        lVar4 = lVar4 + *plVar9;
        plVar9 = plVar9 + 3;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    if (uVar5 != 0) {
      lVar8 = (uVar5 >> 3) * -0x5555555555555555;
      plVar9 = (longlong *)(*(longlong *)(param_1 + 0x18) + 0x10);
      do {
        lVar4 = lVar4 + *plVar9;
        plVar9 = plVar9 + 3;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  return lVar4 - *(longlong *)(param_1 + 0x30);
}


