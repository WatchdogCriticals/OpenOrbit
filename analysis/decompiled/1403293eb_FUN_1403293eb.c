// FUN_1403293eb @ 1403293eb size=43

void FUN_1403293eb(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 5;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x000140329414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140584ba0 + *(int *)(&DAT_140584ba0 + lVar1 * 4)))();
  return;
}


