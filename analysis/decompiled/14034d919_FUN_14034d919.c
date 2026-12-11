// FUN_14034d919 @ 14034d919 size=82

void FUN_14034d919(longlong *param_1,undefined8 *param_2)

{
  if (*param_1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00014034d93b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140557b34,0x10);
    return;
  }
  FUN_1400131a0(*param_2,param_2[1],&DAT_140557b44);
  return;
}


