// FUN_140035b0b @ 140035b0b size=94

void FUN_140035b0b(undefined8 *param_1,undefined8 *param_2)

{
  int *local_8;
  
  if (*(int *)*param_1 == 1) {
    local_8 = (int *)*param_1 + 2;
    FUN_140013760(param_2,&DAT_14057645c,4,&local_8,&LAB_14000121d);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140035b65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
  return;
}


