// FUN_1403be485 @ 1403be485 size=47

void FUN_1403be485(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 0x1b;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403be4b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140586f94 + *(int *)(&DAT_140586f94 + lVar1 * 4)))();
  return;
}


