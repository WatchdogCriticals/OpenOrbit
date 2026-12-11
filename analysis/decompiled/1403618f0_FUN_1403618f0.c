// FUN_1403618f0 @ 1403618f0 size=101

void FUN_1403618f0(undefined8 *param_1,undefined8 *param_2)

{
  char *local_10;
  
  if (*(char *)*param_1 == '\x01') {
    local_10 = (char *)*param_1 + 1;
    FUN_140013760(param_2,&DAT_14057645c,4,&local_10,FUN_140361960);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140361951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
  return;
}


