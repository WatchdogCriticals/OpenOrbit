// FUN_14006f022 @ 14006f022 size=58

void FUN_14006f022(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 1;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00014006f05a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057dcd4 + *(int *)(&DAT_14057dcd4 + lVar1 * 4)))();
  return;
}


