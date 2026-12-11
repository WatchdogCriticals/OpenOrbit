// FUN_1400dfe57 @ 1400dfe57 size=88

void FUN_1400dfe57(longlong param_1,undefined8 *param_2)

{
  longlong local_8;
  
  if (*(char *)(param_1 + 7) == -1) {
                    /* WARNING: Could not recover jumptable at 0x0001400dfeab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
    return;
  }
  local_8 = param_1;
  FUN_140013760(param_2,&DAT_14057645c,4,&local_8,FUN_1400dfeaf);
  return;
}


