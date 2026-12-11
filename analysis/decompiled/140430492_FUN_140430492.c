// FUN_140430492 @ 140430492 size=43

void FUN_140430492(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 1;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001404304bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_1405884c8 + *(int *)(&DAT_1405884c8 + lVar1 * 4)))();
  return;
}


