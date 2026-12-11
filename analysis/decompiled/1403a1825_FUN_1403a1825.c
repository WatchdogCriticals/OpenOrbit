// FUN_1403a1825 @ 1403a1825 size=87

void FUN_1403a1825(longlong *param_1)

{
  ulonglong uVar1;
  
  if (*param_1 == 0) {
    FUN_14038bafe(param_1 + 1);
    FUN_1403a1be8(param_1 + 1);
    return;
  }
  if (param_1[2] == 0) {
    uVar1 = param_1[3];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001403a1878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


