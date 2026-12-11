// FUN_1400914ff @ 1400914ff size=55

void FUN_1400914ff(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  
  lVar1 = 6;
  if (3 < *param_2) {
    lVar1 = *param_2 - 4;
  }
                    /* WARNING: Could not recover jumptable at 0x000140091534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057de98 + *(int *)(&DAT_14057de98 + lVar1 * 4)))
            (&DAT_14057de98 + *(int *)(&DAT_14057de98 + lVar1 * 4));
  return;
}


