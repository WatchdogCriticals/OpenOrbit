// FUN_140462bb0 @ 140462bb0 size=226

void FUN_140462bb0(ulonglong *param_1,longlong param_2,ulonglong *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  
  uVar7 = 0;
  uVar1 = *(ulonglong *)(param_2 + -8 + param_4 * 8) & 0x8000000000000000;
  if (param_4 != 0) {
    puVar4 = param_1;
    uVar8 = param_4;
    do {
      uVar3 = *(ulonglong *)((param_2 - (longlong)param_1) + (longlong)puVar4);
      uVar2 = uVar3 * 2 | uVar7;
      uVar7 = uVar3 >> 0x3f;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  uVar7 = FUN_140462af8(param_1,param_3,param_4);
  uVar7 = ~(uVar7 & (longlong)(uVar1 - 1 & ~uVar1) >> 0x3f);
  uVar1 = *param_3 & uVar7;
  bVar9 = *param_1 < uVar1;
  *param_1 = *param_1 - uVar1;
  if (1 < param_4) {
    lVar6 = (longlong)param_3 - (longlong)param_1;
    lVar5 = param_4 - 1;
    do {
      param_1 = param_1 + 1;
      uVar3 = *(ulonglong *)(lVar6 + (longlong)param_1) & uVar7;
      uVar1 = (ulonglong)bVar9;
      uVar8 = *param_1 - uVar3;
      bVar9 = *param_1 < uVar3 || uVar8 < uVar1;
      *param_1 = uVar8 - uVar1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}


