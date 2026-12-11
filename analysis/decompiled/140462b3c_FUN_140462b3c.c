// FUN_140462b3c @ 140462b3c size=115

void FUN_140462b3c(ulonglong *param_1,ulonglong *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  bool bVar7;
  
  uVar2 = FUN_140462af8();
  uVar5 = *param_2 & ~uVar2;
  bVar7 = *param_1 < uVar5;
  *param_1 = *param_1 - uVar5;
  if (1 < param_3) {
    lVar4 = (longlong)param_2 - (longlong)param_1;
    lVar6 = param_3 - 1;
    do {
      param_1 = param_1 + 1;
      uVar3 = *(ulonglong *)(lVar4 + (longlong)param_1) & ~uVar2;
      uVar5 = (ulonglong)bVar7;
      uVar1 = *param_1 - uVar3;
      bVar7 = *param_1 < uVar3 || uVar1 < uVar5;
      *param_1 = uVar1 - uVar5;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return;
}


