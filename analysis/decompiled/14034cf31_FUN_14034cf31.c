// FUN_14034cf31 @ 14034cf31 size=81

void FUN_14034cf31(int *param_1,undefined8 *param_2)

{
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014034cf7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140557921,4);
    return;
  }
  FUN_1400131a0(*param_2,param_2[1],&DAT_140574e6c);
  return;
}


