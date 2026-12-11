// FUN_1400dfbca @ 1400dfbca size=87

void FUN_1400dfbca(char *param_1,undefined8 *param_2)

{
  char *local_8;
  
  if (*param_1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0001400dfc1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return;
  }
  local_8 = param_1;
  FUN_140013760(param_2,&DAT_14057645c,4,&local_8,FUN_1402e6d91);
  return;
}


