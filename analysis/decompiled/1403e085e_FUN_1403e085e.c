// FUN_1403e085e @ 1403e085e size=51

void FUN_1403e085e(uint *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 2;
  if (0xf < *param_1) {
    uVar1 = (ulonglong)(*param_1 - 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x0001403e088f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14058776c + *(int *)(&DAT_14058776c + uVar1 * 4)))
            (&DAT_14058776c + *(int *)(&DAT_14058776c + uVar1 * 4));
  return;
}


