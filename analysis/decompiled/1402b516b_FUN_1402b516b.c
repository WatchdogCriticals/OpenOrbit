// FUN_1402b516b @ 1402b516b size=146

void FUN_1402b516b(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = 0;
  if (*param_1 != 0) {
    lVar1 = *param_1 + -1;
  }
  if (lVar1 == 0) {
    FUN_1402b21a9(param_1);
    return;
  }
  if (lVar1 != 1) {
    if (lVar1 == 2) {
      FUN_1402b3afb(param_1 + 1);
      FUN_14031e45c(param_1 + 8);
      FUN_1400011d8(param_1[8],param_1[9],8,0x18);
      uVar2 = param_1[0xd];
    }
    else {
      FUN_1402b3afb(param_1 + 1);
      uVar2 = param_1[6];
    }
    if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402b51f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      return;
    }
  }
  return;
}


