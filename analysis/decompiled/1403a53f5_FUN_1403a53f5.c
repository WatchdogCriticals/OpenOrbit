// FUN_1403a53f5 @ 1403a53f5 size=200

void FUN_1403a53f5(ulonglong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar4 = param_1[0x32] - 1;
  uVar3 = uVar4 & *param_1;
  uVar4 = uVar4 & param_1[0x10];
  uVar5 = uVar4 - uVar3;
  if (uVar3 > uVar4 || uVar5 == 0) {
    if (uVar3 <= uVar4) {
      if ((param_1[0x10] & ~param_1[0x32]) == *param_1) {
        return;
      }
      uVar5 = param_1[0x30];
    }
    else {
      uVar5 = uVar5 + param_1[0x30];
    }
  }
  if (uVar5 != 0) {
    uVar4 = param_1[0x30];
    lVar6 = uVar3 * 0x38 + param_1[0x33] + 0x18;
    do {
      uVar1 = uVar4;
      if (uVar3 < uVar4) {
        uVar1 = 0;
      }
      lVar2 = uVar1 * -0x38;
      if (((*(longlong *)(lVar6 + -0x18 + lVar2) != 0) &&
          (*(longlong *)(lVar6 + -0x10 + lVar2) != 0)) && (*(longlong *)(lVar6 + lVar2) == 0)) {
        uVar1 = *(ulonglong *)(lVar6 + 8 + lVar2);
        if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
          (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        }
      }
      lVar6 = lVar6 + 0x38;
      uVar3 = uVar3 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}


