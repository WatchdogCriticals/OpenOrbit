// FUN_14040c46c @ 14040c46c size=64

void FUN_14040c46c(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = 5;
  if (*param_2 < 0) {
    lVar1 = *param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x00014040c4aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140587bb8 + *(int *)(&DAT_140587bb8 + lVar1 * 4)))();
  return;
}


