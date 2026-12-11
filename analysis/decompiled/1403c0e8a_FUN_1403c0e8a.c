// FUN_1403c0e8a @ 1403c0e8a size=46

void FUN_1403c0e8a(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = 0x1b;
  if (*param_1 < 0) {
    lVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403c0eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140587088 + *(int *)(&DAT_140587088 + lVar1 * 4)))
            (&DAT_140587088 + *(int *)(&DAT_140587088 + lVar1 * 4));
  return;
}


