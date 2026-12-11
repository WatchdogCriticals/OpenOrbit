// FUN_1402ba287 @ 1402ba287 size=77

void FUN_1402ba287(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_1402b21f0(param_1 + 0x420);
  FUN_1402b2724(param_1);
  uVar1 = *(ulonglong *)(param_1 + 0x878);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402ba2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


