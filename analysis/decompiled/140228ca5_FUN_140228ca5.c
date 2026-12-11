// FUN_140228ca5 @ 140228ca5 size=27

void FUN_140228ca5(longlong param_1,longlong *param_2)

{
  LOCK();
  *param_2 = *param_2 + 1;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000140228cbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14058103c + *(int *)(&DAT_14058103c + param_1 * 4)))();
  return;
}


