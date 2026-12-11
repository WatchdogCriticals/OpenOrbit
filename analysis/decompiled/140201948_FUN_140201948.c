// FUN_140201948 @ 140201948 size=143

void FUN_140201948(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = *param_1;
  FUN_1402019d7();
  uVar1 = param_1[2];
  if ((ulonglong)(lVar2 - param_1[3]) < uVar1) {
    uVar4 = lVar2 - uVar1;
    uVar3 = param_1[3] - uVar4;
    if (uVar3 <= (ulonglong)(*param_1 - lVar2) && uVar3 < uVar4) {
      FUN_140469a10(lVar2 * 0x68 + param_1[1],param_1[1],uVar3 * 0x68);
      return;
    }
    lVar2 = *param_1 - uVar4;
    FUN_140469a10(lVar2 * 0x68 + param_1[1],uVar1 * 0x68 + param_1[1],uVar4 * 0x68);
    param_1[2] = lVar2;
  }
  return;
}


