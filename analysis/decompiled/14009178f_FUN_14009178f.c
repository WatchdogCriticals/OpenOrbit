// FUN_14009178f @ 14009178f size=92

void FUN_14009178f(undefined8 param_1,undefined8 param_2,ulonglong *param_3)

{
  longlong lVar1;
  
  lVar1 = 6;
  if (3 < *param_3) {
    lVar1 = *param_3 - 4;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400917e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057dec8 + *(int *)(&DAT_14057dec8 + lVar1 * 4)))
            (&DAT_14057dec8,&DAT_14057dec8 + *(int *)(&DAT_14057dec8 + lVar1 * 4));
  return;
}


