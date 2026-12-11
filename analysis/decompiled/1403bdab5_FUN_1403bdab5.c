// FUN_1403bdab5 @ 1403bdab5 size=41

void FUN_1403bdab5(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = 4;
  if (2 < *(ulonglong *)*param_1) {
    lVar1 = *(ulonglong *)*param_1 - 3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403bdadb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140586f38 + *(int *)(&DAT_140586f38 + lVar1 * 4)))
            (&DAT_140586f38,param_2,&DAT_140586f38 + *(int *)(&DAT_140586f38 + lVar1 * 4));
  return;
}


