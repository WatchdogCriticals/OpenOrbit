// FUN_140304f08 @ 140304f08 size=39

void FUN_140304f08(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 1;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x000140304f2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_1405833b8 + *(int *)(&DAT_1405833b8 + lVar1 * 4)))();
  return;
}


