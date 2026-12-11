// FUN_1402da11e @ 1402da11e size=140

void FUN_1402da11e(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar3 = *param_1;
  FUN_1400b7e17();
  uVar1 = param_1[2];
  if ((ulonglong)(lVar3 - param_1[3]) < uVar1) {
    uVar2 = lVar3 - uVar1;
    uVar4 = param_1[3] - uVar2;
    if (uVar4 <= (ulonglong)(*param_1 - lVar3) && uVar4 < uVar2) {
      FUN_140469a10(param_1[1] + lVar3 * 8,param_1[1],uVar4 * 8);
      return;
    }
    lVar3 = *param_1 - uVar2;
    FUN_140469a10(param_1[1] + lVar3 * 8,param_1[1] + uVar1 * 8,uVar2 * 8);
    param_1[2] = lVar3;
  }
  return;
}


