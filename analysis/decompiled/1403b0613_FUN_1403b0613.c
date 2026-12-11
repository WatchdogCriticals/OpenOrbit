// FUN_1403b0613 @ 1403b0613 size=46

void FUN_1403b0613(undefined8 param_1,uint *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 1;
  if (0x14d < *param_2) {
    uVar1 = (ulonglong)(*param_2 - 0x14e);
  }
                    /* WARNING: Could not recover jumptable at 0x0001403b063f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140586dd8 + *(int *)(&DAT_140586dd8 + uVar1 * 4)))
            (&DAT_140586dd8 + *(int *)(&DAT_140586dd8 + uVar1 * 4));
  return;
}


