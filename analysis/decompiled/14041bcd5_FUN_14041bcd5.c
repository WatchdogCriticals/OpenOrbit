// FUN_14041bcd5 @ 14041bcd5 size=58

void FUN_14041bcd5(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = 1;
  if (*(longlong *)*param_1 < 0) {
    lVar1 = *(longlong *)*param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00014041bd0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140587ec8 + *(int *)(&DAT_140587ec8 + lVar1 * 4)))();
  return;
}


