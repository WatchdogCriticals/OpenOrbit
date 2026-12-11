// FUN_140221146 @ 140221146 size=46

void FUN_140221146(longlong *param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  if (*param_1 != -1) {
    FUN_1400011d8(*param_1,param_1[1],1,1);
    plVar2 = (longlong *)param_1[3];
    *plVar2 = *plVar2 + -1;
    if (*plVar2 == 0) {
      FUN_1402211ad();
      return;
    }
    return;
  }
  uVar1 = param_1[1];
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140221170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


