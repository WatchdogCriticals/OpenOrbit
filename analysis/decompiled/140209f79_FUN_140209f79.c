// FUN_140209f79 @ 140209f79 size=193

void FUN_140209f79(ulonglong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = *param_1;
  uVar1 = 1;
  if ((longlong)uVar3 < 0) {
    uVar1 = uVar3 ^ 0x8000000000000000;
  }
  if (uVar1 == 1) {
    FUN_1400011d8(uVar3,param_1[1],1,1);
    FUN_1400011d8(param_1[3],param_1[4],1,1);
    uVar3 = param_1[6];
    lVar2 = 0x38;
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 != 3) {
        return;
      }
      uVar3 = param_1[1];
      lVar2 = 0x10;
      goto LAB_14020a01a;
    }
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    uVar3 = param_1[4];
    lVar2 = 0x28;
  }
  if (uVar3 == 0xffffffffffffffff) {
    return;
  }
LAB_14020a01a:
  FUN_1400011d8(uVar3,*(undefined8 *)((longlong)param_1 + lVar2),1,1);
  return;
}


