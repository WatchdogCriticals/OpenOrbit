// FUN_14007fa4d @ 14007fa4d size=83

void FUN_14007fa4d(undefined4 *param_1)

{
  ulonglong uVar1;
  
  switch(*param_1) {
  case 0:
    uVar1 = *(ulonglong *)(param_1 + 2);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00014007fa9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    FUN_1400011d8(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4),1,1);
    return;
  }
  return;
}


