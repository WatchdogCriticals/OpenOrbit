// FUN_140368bb0 @ 140368bb0 size=84

void FUN_140368bb0(undefined8 param_1,undefined8 param_2)

{
  int local_60 [2];
  ulonglong local_58;
  
  FUN_1403689b0(local_60,param_1,param_2);
  if (local_60[0] == 2) {
    if ((1 < ((uint)local_58 & 3) - 2) && ((local_58 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x000140368c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(local_58 + 0x17))(local_58 - 1);
      return;
    }
  }
  return;
}


