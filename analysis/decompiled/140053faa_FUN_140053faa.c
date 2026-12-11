// FUN_140053faa @ 140053faa size=91

void FUN_140053faa(int *param_1,undefined8 *param_2)

{
  int *local_8;
  
  if (*param_1 == 1) {
    local_8 = param_1 + 1;
    FUN_140013760(param_2,&DAT_14057645c,4,&local_8,&LAB_140054005);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140054001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,&DAT_140576458,4);
  return;
}


