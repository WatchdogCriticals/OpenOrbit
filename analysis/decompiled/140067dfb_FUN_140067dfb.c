// FUN_140067dfb @ 140067dfb size=51

void FUN_140067dfb(ulonglong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  lVar1 = 4;
  if (2 < *param_1) {
    lVar1 = *param_1 - 3;
  }
                    /* WARNING: Could not recover jumptable at 0x000140067e2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057dac8 + *(int *)(&DAT_14057dac8 + lVar1 * 4)))
            (*param_2,&DAT_14057dac8,param_1);
  return;
}


