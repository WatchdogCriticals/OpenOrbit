// FUN_14035c060 @ 14035c060 size=38

void FUN_14035c060(ulonglong param_1)

{
  if (((param_1 == 0) || (((uint)param_1 & 3) - 2 < 2)) || ((param_1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014035c082. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x17))(param_1 - 1);
  return;
}


