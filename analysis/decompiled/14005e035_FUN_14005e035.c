// FUN_14005e035 @ 14005e035 size=25

void FUN_14005e035(longlong param_1,longlong *param_2)

{
  *param_2 = *param_2 + 1;
                    /* WARNING: Could not recover jumptable at 0x00014005e04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14057d1e0 + *(int *)(&DAT_14057d1e0 + param_1 * 4)))
            (&DAT_14057d1e0 + *(int *)(&DAT_14057d1e0 + param_1 * 4));
  return;
}


