// FUN_140083c47 @ 140083c47 size=50

void FUN_140083c47(longlong param_1,ulonglong param_2)

{
  if (param_1 != -1) {
    FUN_1400011d8(param_1,(uint)param_2,1,1);
    return;
  }
  if ((((uint)param_2 & 3) - 2 < 2) || ((param_2 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140083c75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x17))(param_2 - 1);
  return;
}


