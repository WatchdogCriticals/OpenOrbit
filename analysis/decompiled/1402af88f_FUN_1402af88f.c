// FUN_1402af88f @ 1402af88f size=91

void FUN_1402af88f(undefined8 *param_1,undefined8 *param_2)

{
  longlong *local_8;
  
  local_8 = (longlong *)*param_1;
  if (*local_8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001402af8e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return;
  }
  FUN_140013760(param_2,&DAT_14057645c,4,&local_8,FUN_1402af8ea);
  return;
}


