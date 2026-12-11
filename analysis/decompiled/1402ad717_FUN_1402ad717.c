// FUN_1402ad717 @ 1402ad717 size=33

void FUN_1402ad717(ulonglong param_1)

{
  if (param_1 != 0) {
    if ((1 < ((uint)param_1 & 3) - 2) && ((param_1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0001402ad734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x17))(param_1 - 1);
      return;
    }
  }
  return;
}


