// FUN_1402daa98 @ 1402daa98 size=84

void FUN_1402daa98(undefined8 *param_1)

{
  ulonglong uVar1;
  
  switch(*param_1) {
  case 0:
  case 1:
  case 2:
    FUN_1400011d8(param_1[1],param_1[2],1,1);
    return;
  case 3:
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402daae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}


