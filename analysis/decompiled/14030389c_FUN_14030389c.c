// FUN_14030389c @ 14030389c size=94

void FUN_14030389c(short *param_1,undefined8 *param_2)

{
  short local_12;
  short *local_10;
  undefined1 *local_8;
  
  if (*param_1 == 1) {
    local_12 = param_1[1];
    local_10 = &local_12;
    local_8 = &LAB_1402fd208;
    FUN_1400131a0(*param_2,param_2[1],&DAT_1405549a3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403038f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_1405549a0,3);
  return;
}


