// FUN_1402b21a9 @ 1402b21a9 size=71

void FUN_1402b21a9(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_1402b3afb();
  FUN_1402b2724(param_1 + 0x28);
  uVar1 = *(ulonglong *)(param_1 + 0x448);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402b21ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


