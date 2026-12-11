// FUN_140056467 @ 140056467 size=184

void FUN_140056467(ulonglong *param_1)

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
    lVar5 = uVar2 * 0x20 + param_1[0x33] + 0x10;
    do {
      uVar1 = uVar3;
      if (uVar2 < uVar3) {
        uVar1 = 0;
      }
      FUN_1400011d8(*(undefined8 *)(lVar5 + -8 + uVar1 * -0x20),
                    *(undefined8 *)(lVar5 + uVar1 * -0x20),1,1);
      lVar5 = lVar5 + 0x20;
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}


