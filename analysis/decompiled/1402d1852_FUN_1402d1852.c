// FUN_1402d1852 @ 1402d1852 size=68

void FUN_1402d1852(longlong param_1,longlong *param_2)

{
  if (*(char *)(param_1 + 0x48) == '\x01') {
    FUN_1402d19ad(param_1 + 0x20,param_2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001402d1894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14058286c + *(int *)(&DAT_14058286c + *param_2 * 4)))
            (&DAT_14058286c + *(int *)(&DAT_14058286c + *param_2 * 4));
  return;
}


