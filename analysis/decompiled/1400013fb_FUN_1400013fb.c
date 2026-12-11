// FUN_1400013fb @ 1400013fb size=93

void FUN_1400013fb(undefined8 *param_1,undefined8 *param_2)

{
  char *local_8;
  
  if (*(char *)*param_1 == '\x01') {
    local_8 = (char *)*param_1 + 1;
    FUN_140013760(param_2,&DAT_14057645c,4,&local_8,&LAB_1402ea806);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140001454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
  return;
}


