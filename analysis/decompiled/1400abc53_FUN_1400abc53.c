// FUN_1400abc53 @ 1400abc53 size=58

void FUN_1400abc53(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 0x1b;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400abc8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057dfe0 + *(int *)(&DAT_14057dfe0 + lVar1 * 4)))();
  return;
}


