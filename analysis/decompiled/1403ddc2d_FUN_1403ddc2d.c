// FUN_1403ddc2d @ 1403ddc2d size=59

void FUN_1403ddc2d(ulonglong *param_1)

{
  longlong lVar1;
  
  lVar1 = 0x20;
  if (0x8000000000000028 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd7;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403ddc66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_1405875cc + *(int *)(&DAT_1405875cc + lVar1 * 4)))();
  return;
}


