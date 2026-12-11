// FUN_1403b0494 @ 1403b0494 size=158

void FUN_1403b0494(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  FUN_1403b0532();
  uVar1 = param_1[2];
  if ((ulonglong)(lVar2 - param_1[3]) < uVar1) {
    uVar4 = lVar2 - uVar1;
    uVar3 = param_1[3] - uVar4;
    if (uVar3 <= (ulonglong)(*param_1 - lVar2) && uVar3 < uVar4) {
      FUN_140469a10(lVar2 * 0xb0 + param_1[1],param_1[1],uVar3 * 0xb0);
      return;
    }
    lVar2 = *param_1 - uVar4;
    FUN_140469a10(lVar2 * 0xb0 + param_1[1],uVar1 * 0xb0 + param_1[1],uVar4 * 0xb0);
    param_1[2] = lVar2;
  }
  return;
}


