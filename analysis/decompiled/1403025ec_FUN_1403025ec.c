// FUN_1403025ec @ 1403025ec size=96

void FUN_1403025ec(undefined8 *param_1,undefined8 param_2)

{
  ulonglong *local_8;
  
  local_8 = (ulonglong *)*param_1;
  if ((*local_8 ^ 0x8000000000000000) < 0x15) {
                    /* WARNING: Could not recover jumptable at 0x000140302618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_140582ff0 + *(int *)(&DAT_140582ff0 + *local_8 * 4)))
              (&DAT_140582ff0 + *(int *)(&DAT_140582ff0 + *local_8 * 4));
    return;
  }
  FUN_140013760(param_2,&DAT_14055536c,0x22,&local_8,FUN_140302832);
  return;
}


