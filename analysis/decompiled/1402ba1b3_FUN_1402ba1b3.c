// FUN_1402ba1b3 @ 1402ba1b3 size=156

void FUN_1402ba1b3(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = 0;
  if (*param_1 != 0) {
    lVar1 = *param_1 + -1;
  }
  if (lVar1 == 0) {
    FUN_1402ba287(param_1);
    return;
  }
  if (lVar1 != 1) {
    if (lVar1 == 2) {
      FUN_1402b21f0(param_1 + 8);
      FUN_14031e45c(param_1 + 3);
      FUN_1400011d8(param_1[3],param_1[4],8,0x18);
      uVar2 = param_1[0x93];
    }
    else {
      FUN_1402b21f0(param_1 + 1);
      uVar2 = param_1[0x8c];
    }
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402ba24b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      return;
    }
  }
  return;
}


