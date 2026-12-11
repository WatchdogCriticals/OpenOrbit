// FUN_140462c94 @ 140462c94 size=184

void FUN_140462c94(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
                  ulonglong param_5)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  bool bVar10;
  
  bVar10 = *param_2 < *param_3;
  *param_1 = *param_2 - *param_3;
  lVar9 = param_5 - 1;
  if (1 < param_5) {
    lVar7 = (longlong)param_3 - (longlong)param_2;
    lVar6 = (longlong)param_1 - (longlong)param_2;
    lVar5 = lVar9;
    do {
      param_2 = param_2 + 1;
      puVar1 = (ulonglong *)(lVar7 + (longlong)param_2);
      uVar3 = (ulonglong)bVar10;
      uVar8 = *param_2 - *puVar1;
      bVar10 = *param_2 < *puVar1 || uVar8 < uVar3;
      *(ulonglong *)(lVar6 + (longlong)param_2) = uVar8 - uVar3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  uVar8 = 0xffffffffffffffff - ((longlong)((ulonglong)bVar10 - 1) >> 0x3f);
  uVar3 = *param_4 & uVar8;
  bVar10 = CARRY8(*param_1,uVar3);
  *param_1 = *param_1 + uVar3;
  if (1 < param_5) {
    lVar5 = (longlong)param_4 - (longlong)param_1;
    do {
      param_1 = param_1 + 1;
      uVar4 = *(ulonglong *)(lVar5 + (longlong)param_1) & uVar8;
      uVar3 = (ulonglong)bVar10;
      uVar2 = *param_1 + uVar4;
      bVar10 = CARRY8(*param_1,uVar4) || CARRY8(uVar2,uVar3);
      *param_1 = uVar2 + uVar3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return;
}


