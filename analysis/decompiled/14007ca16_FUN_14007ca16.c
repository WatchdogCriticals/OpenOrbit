// FUN_14007ca16 @ 14007ca16 size=48

void FUN_14007ca16(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  
  lVar1 = 6;
  if (3 < *param_2) {
    lVar1 = *param_2 - 4;
  }
                    /* WARNING: Could not recover jumptable at 0x00014007ca44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057dd60 + *(int *)(&DAT_14057dd60 + lVar1 * 4)))
            (&DAT_14057dd60 + *(int *)(&DAT_14057dd60 + lVar1 * 4));
  return;
}


