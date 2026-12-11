// FUN_1402bed46 @ 1402bed46 size=71

void FUN_1402bed46(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_1402bed8d();
  FUN_1402b2724(param_1 + 0x20);
  uVar1 = *(ulonglong *)(param_1 + 0x440);
  if (uVar1 != 0) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402bed89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


