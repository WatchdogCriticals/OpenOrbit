// FUN_1402ae2c1 @ 1402ae2c1 size=90

void FUN_1402ae2c1(undefined8 *param_1,undefined8 *param_2)

{
  int *local_8;
  
  local_8 = (int *)*param_1;
  if (*local_8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001402ae317. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return;
  }
  FUN_140013760(param_2,&DAT_14057645c,4,&local_8,FUN_1402ae31b);
  return;
}


