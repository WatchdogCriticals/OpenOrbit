// FUN_1403ef543 @ 1403ef543 size=61

void FUN_1403ef543(undefined8 *param_1)

{
  ulonglong uVar1;
  
  FUN_1403ef67e(*param_1,param_1[1]);
  uVar1 = param_1[4];
  if ((((uint)uVar1 & 3) - 2 < 2) || ((uVar1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403ef57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar1 + 0x17))(uVar1 - 1);
  return;
}


