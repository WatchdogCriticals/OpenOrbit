// FUN_1404629a8 @ 1404629a8 size=228

void FUN_1404629a8(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
                  ulonglong param_5)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  
  bVar10 = CARRY8(*param_2,*param_3);
  *param_1 = *param_2 + *param_3;
  lVar6 = param_5 - 1;
  if (1 < param_5) {
    lVar7 = (longlong)param_3 - (longlong)param_2;
    lVar8 = (longlong)param_1 - (longlong)param_2;
    lVar5 = lVar6;
    do {
      param_2 = param_2 + 1;
      puVar1 = (ulonglong *)(lVar7 + (longlong)param_2);
      uVar3 = (ulonglong)bVar10;
      uVar9 = *param_2 + *puVar1;
      bVar10 = CARRY8(*param_2,*puVar1) || CARRY8(uVar9,uVar3);
      *(ulonglong *)(lVar8 + (longlong)param_2) = uVar9 + uVar3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  uVar3 = FUN_140462af8(param_1,param_4,param_5);
  uVar9 = ~uVar3 | 0xffffffffffffffffU - ((longlong)((ulonglong)bVar10 - 1) >> 0x3f);
  uVar3 = *param_4 & uVar9;
  bVar10 = *param_1 < uVar3;
  *param_1 = *param_1 - uVar3;
  if (1 < param_5) {
    lVar5 = (longlong)param_4 - (longlong)param_1;
    do {
      param_1 = param_1 + 1;
      uVar4 = *(ulonglong *)(lVar5 + (longlong)param_1) & uVar9;
      uVar3 = (ulonglong)bVar10;
      uVar2 = *param_1 - uVar4;
      bVar10 = *param_1 < uVar4 || uVar2 < uVar3;
      *param_1 = uVar2 - uVar3;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}


