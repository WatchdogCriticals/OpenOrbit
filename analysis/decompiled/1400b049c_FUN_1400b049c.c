// FUN_1400b049c @ 1400b049c size=219

void FUN_1400b049c(ulonglong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  lVar1 = 0;
  if (0x8000000000000027 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd8;
  }
  switch(lVar1) {
  case 0:
    FUN_1400827b6(param_1);
    return;
  case 1:
    uVar2 = param_1[1];
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001400b0558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      return;
    }
    break;
  case 2:
    FUN_140068999(param_1 + 1);
    return;
  case 3:
  case 8:
  case 9:
    uVar2 = param_1[1];
    uVar3 = param_1[2];
LAB_1400b0505:
    FUN_1400011d8(uVar2,uVar3,1,1);
    return;
  case 4:
  case 5:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    uVar2 = param_1[4];
    if (uVar2 != 0xffffffffffffffff) {
      uVar3 = param_1[5];
      goto LAB_1400b0505;
    }
    break;
  case 7:
    if ((longlong *)param_1[1] != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400b056d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(longlong *)param_1[1] + 0x10))();
      return;
    }
  }
  return;
}


