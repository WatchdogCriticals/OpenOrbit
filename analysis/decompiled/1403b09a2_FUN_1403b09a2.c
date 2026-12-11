// FUN_1403b09a2 @ 1403b09a2 size=156

void FUN_1403b09a2(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uVar3 = param_1[0x32] - 1;
  uVar2 = uVar3 & *param_1;
  uVar3 = uVar3 & param_1[0x10];
  uVar4 = uVar3 - uVar2;
  if (uVar2 > uVar3 || uVar4 == 0) {
    if (uVar2 <= uVar3) {
      if ((param_1[0x10] & ~param_1[0x32]) == *param_1) {
        return;
      }
      uVar4 = param_1[0x30];
    }
    else {
      uVar4 = uVar4 + param_1[0x30];
    }
  }
  if (uVar4 != 0) {
    uVar3 = param_1[0x30];
    lVar5 = uVar2 * 0xb8 + param_1[0x33];
    do {
      uVar1 = uVar3;
      if (uVar2 < uVar3) {
        uVar1 = 0;
      }
      FUN_14039d5fe(uVar1 * -0xb8 + lVar5);
      lVar5 = lVar5 + 0xb8;
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}


