// FUN_1402d1a74 @ 1402d1a74 size=166

void FUN_1402d1a74(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar3 = *param_1;
  FUN_1402d1b1a();
  uVar1 = param_1[2];
  if ((ulonglong)(lVar3 - param_1[3]) < uVar1) {
    uVar4 = lVar3 - uVar1;
    uVar2 = param_1[3] - uVar4;
    if (uVar2 <= (ulonglong)(*param_1 - lVar3) && uVar2 < uVar4) {
      FUN_140469a10(lVar3 * 0x50 + param_1[1],param_1[1],uVar2 * 0x50);
      return;
    }
    lVar3 = *param_1 - uVar4;
    FUN_140469a10(lVar3 * 0x50 + param_1[1],uVar1 * 0x50 + param_1[1],uVar4 * 0x50);
    param_1[2] = lVar3;
  }
  return;
}


