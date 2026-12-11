// caseD_4007b822 @ 14007b822 size=49

void switchD_1402253e8::caseD_4007b822(ulonglong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  lVar2 = 6;
  if (3 < *param_1) {
    lVar2 = *param_1 - 4;
  }
  if (lVar2 == 2) {
    FUN_14039554c(param_1[1],param_1[2]);
    return;
  }
  if (lVar2 != 6) {
    return;
  }
  if ((*param_1 & 1) == 0) {
    uVar1 = param_1[4];
    FUN_1400c6ae2(uVar1,param_1[5]);
    FUN_1400011d8(param_1[3],uVar1,8,0x20);
    return;
  }
  return;
}


