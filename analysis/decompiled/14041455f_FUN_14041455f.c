// FUN_14041455f @ 14041455f size=46

void FUN_14041455f(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = 5;
  if (*(longlong *)*param_1 < 0) {
    lVar1 = *(longlong *)*param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00014041458b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140587dfc + *(int *)(&DAT_140587dfc + lVar1 * 4)))
            (&DAT_140587dfc + *(int *)(&DAT_140587dfc + lVar1 * 4));
  return;
}


