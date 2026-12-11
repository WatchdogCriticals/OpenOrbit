// FUN_140301bb3 @ 140301bb3 size=46

void FUN_140301bb3(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = 0x10;
  if (*(longlong *)*param_1 < 0) {
    lVar1 = *(longlong *)*param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x000140301bdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140582e78 + *(int *)(&DAT_140582e78 + lVar1 * 4)))
            (&DAT_140582e78 + *(int *)(&DAT_140582e78 + lVar1 * 4));
  return;
}


