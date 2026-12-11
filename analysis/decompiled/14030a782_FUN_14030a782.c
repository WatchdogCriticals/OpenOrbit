// FUN_14030a782 @ 14030a782 size=146

void FUN_14030a782(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if (param_1[4] != 0xffffffffffffffff) {
    FUN_14030a814(param_1 + 4);
  }
  uVar1 = *param_1;
  uVar4 = param_1[3];
  if (uVar4 == 0) {
    lVar5 = 0;
    uVar4 = 0;
    lVar3 = 0;
  }
  else {
    uVar2 = 0;
    if (uVar1 <= param_1[2]) {
      uVar2 = uVar1;
    }
    lVar3 = param_1[2] - uVar2;
    lVar5 = uVar4 - (uVar1 - lVar3);
    if (uVar4 < uVar1 - lVar3 || lVar5 == 0) {
      uVar4 = uVar4 + lVar3;
      lVar5 = 0;
    }
    else {
      uVar4 = uVar1;
    }
  }
  uVar2 = param_1[1];
  FUN_14030a8b6(lVar3 * 0x80 + uVar2,uVar4 - lVar3);
  FUN_14030a8b6(uVar2,lVar5);
  FUN_1400011d8(uVar1,uVar2,8,0x80);
  return;
}


