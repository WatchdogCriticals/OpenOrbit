// FUN_1400e0d5b @ 1400e0d5b size=155

void FUN_1400e0d5b(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar3 = *param_1;
  FUN_140023bcf();
  uVar1 = param_1[2];
  if ((ulonglong)(lVar3 - param_1[3]) < uVar1) {
    uVar2 = lVar3 - uVar1;
    uVar4 = param_1[3] - uVar2;
    if (uVar4 <= (ulonglong)(*param_1 - lVar3) && uVar4 < uVar2) {
      FUN_140469a10(lVar3 * 0x20 + param_1[1],param_1[1],uVar4 * 0x20);
      return;
    }
    lVar3 = *param_1 - uVar2;
    FUN_140469a10(lVar3 * 0x20 + param_1[1],uVar1 * 0x20 + param_1[1],uVar2 * 0x20);
    param_1[2] = lVar3;
  }
  return;
}


