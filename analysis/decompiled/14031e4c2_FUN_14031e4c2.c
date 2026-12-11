// FUN_14031e4c2 @ 14031e4c2 size=104

void FUN_14031e4c2(ulonglong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = param_1[3];
  if (uVar1 == 0) {
    lVar3 = 0;
    uVar4 = 0;
    lVar2 = 0;
  }
  else {
    uVar4 = *param_1;
    uVar5 = 0;
    if (uVar4 <= param_1[2]) {
      uVar5 = uVar4;
    }
    lVar2 = param_1[2] - uVar5;
    lVar3 = uVar1 - (uVar4 - lVar2);
    if (uVar1 < uVar4 - lVar2 || lVar3 == 0) {
      uVar4 = uVar1 + lVar2;
      lVar3 = 0;
    }
  }
  uVar1 = param_1[1];
  FUN_1402db9f2(lVar2 * 0x20 + uVar1,uVar4 - lVar2);
  FUN_1402db9f2(uVar1,lVar3);
  return;
}


