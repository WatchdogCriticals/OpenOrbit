// FUN_14034da8e @ 14034da8e size=82

void FUN_14034da8e(longlong *param_1,undefined8 *param_2)

{
  if (*param_1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00014034dab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140557b6b,0x15);
    return;
  }
  FUN_1400131a0(*param_2,param_2[1],&DAT_140557b80);
  return;
}


