// FUN_140432092 @ 140432092 size=217

void FUN_140432092(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar1 = param_1[2];
  if (uVar1 != 0) {
    lVar9 = *(longlong *)(param_3 + 0x10);
    uVar6 = *(longlong *)(param_3 + 8) - lVar9;
    if (uVar1 < uVar6) {
      plVar2 = (longlong *)*param_1;
      uVar6 = plVar2[1];
      uVar3 = plVar2[2];
      uVar4 = uVar6;
      if (uVar3 < uVar6) {
        uVar4 = uVar3;
      }
      uVar5 = uVar6 - uVar4;
      if (uVar1 < uVar6 - uVar4) {
        uVar5 = uVar1;
      }
      FUN_140469a10(param_2 + lVar9,uVar4 + *plVar2,uVar5);
      plVar2[2] = uVar3 + uVar5;
      *(longlong *)(param_3 + 0x10) = *(longlong *)(param_3 + 0x10) + uVar5;
      lVar9 = uVar1 - uVar5;
    }
    else {
      plVar2 = (longlong *)*param_1;
      uVar3 = plVar2[1];
      uVar4 = plVar2[2];
      uVar5 = uVar3;
      if (uVar4 < uVar3) {
        uVar5 = uVar4;
      }
      uVar7 = uVar3 - uVar5;
      if (uVar6 < uVar3 - uVar5) {
        uVar7 = uVar6;
      }
      FUN_140469a10(param_2 + lVar9,uVar5 + *plVar2,uVar7);
      lVar8 = uVar7 + *(longlong *)(param_3 + 0x10);
      *(longlong *)(param_3 + 0x10) = lVar8;
      plVar2[2] = (uVar4 - lVar9) + lVar8;
      lVar9 = (uVar1 + lVar9) - *(longlong *)(param_3 + 0x10);
    }
    param_1[2] = lVar9;
  }
  return;
}


