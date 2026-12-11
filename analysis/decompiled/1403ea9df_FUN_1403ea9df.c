// FUN_1403ea9df @ 1403ea9df size=166

void FUN_1403ea9df(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar1 = *param_2;
  uVar2 = *(ulonglong *)(lVar1 + 0x10);
  uVar3 = *(ulonglong *)(param_2[-2] + 0x10);
  uVar6 = uVar3;
  if (uVar2 < uVar3) {
    uVar6 = uVar2;
  }
  iVar5 = memcmp(*(void **)(lVar1 + 8),*(void **)(param_2[-2] + 8),uVar6);
  lVar8 = uVar2 - uVar3;
  if (iVar5 != 0) {
    lVar8 = (longlong)iVar5;
  }
  if (lVar8 < 0) {
    lVar8 = param_2[1];
    do {
      plVar4 = param_2;
      param_2 = plVar4 + -2;
      *plVar4 = *param_2;
      plVar4[1] = plVar4[-1];
      if (param_2 == param_1) break;
      uVar2 = *(ulonglong *)(lVar1 + 0x10);
      uVar3 = *(ulonglong *)(plVar4[-4] + 0x10);
      uVar6 = uVar2;
      if (uVar3 <= uVar2) {
        uVar6 = uVar3;
      }
      iVar5 = memcmp(*(void **)(lVar1 + 8),*(void **)(plVar4[-4] + 8),uVar6);
      lVar7 = uVar2 - uVar3;
      if (iVar5 != 0) {
        lVar7 = (longlong)iVar5;
      }
    } while (lVar7 < 0);
    *param_2 = lVar1;
    plVar4[-1] = lVar8;
  }
  return;
}


