// FUN_14031de80 @ 14031de80 size=61

void FUN_14031de80(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = 0x10;
  if (*param_2 < 0) {
    lVar1 = *param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x00014031debb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140584128 + *(int *)(&DAT_140584128 + lVar1 * 4)))();
  return;
}


