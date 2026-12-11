// FUN_1402db908 @ 1402db908 size=134

void FUN_1402db908(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar1 = *param_2;
  uVar4 = param_2[2];
  uVar6 = param_2[3];
  if (uVar6 <= uVar4) {
    lVar2 = param_2[5];
    uVar4 = *(ulonglong *)(lVar2 + 0x10);
    uVar3 = *(ulonglong *)(lVar2 + 0x18);
    uVar5 = uVar4;
    if (uVar3 < uVar4) {
      uVar5 = uVar3;
    }
    uVar6 = uVar4 - uVar5;
    if ((ulonglong)param_2[1] < uVar4 - uVar5) {
      uVar6 = param_2[1];
    }
    FUN_140469a10(lVar1,uVar5 + *(longlong *)(lVar2 + 8),uVar6);
    *(ulonglong *)(lVar2 + 0x18) = uVar3 + uVar6;
    param_2[2] = 0;
    param_2[3] = uVar6;
    uVar4 = 0;
  }
  *param_1 = lVar1 + uVar4;
  param_1[1] = uVar6 - uVar4;
  return;
}


