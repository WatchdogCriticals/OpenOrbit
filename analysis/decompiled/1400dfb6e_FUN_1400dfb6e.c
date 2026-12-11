// FUN_1400dfb6e @ 1400dfb6e size=92

void FUN_1400dfb6e(short *param_1,undefined8 *param_2)

{
  short *local_8;
  
  if (*param_1 == 1) {
    local_8 = param_1 + 1;
    FUN_140013760(param_2,&DAT_14057645c,4,&local_8,&LAB_14041e612);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400dfbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
  return;
}


