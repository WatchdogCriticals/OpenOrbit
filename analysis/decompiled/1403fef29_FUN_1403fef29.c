// FUN_1403fef29 @ 1403fef29 size=33

void FUN_1403fef29(uint *param_1)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (5 < (ulonglong)*param_1) {
    lVar1 = (ulonglong)*param_1 - 5;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403fef47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((longlong)&DAT_1405879f4 + (longlong)(int)(&DAT_1405879f4)[lVar1]))
            (param_1,lVar1,
             (code *)((longlong)&DAT_1405879f4 + (longlong)(int)(&DAT_1405879f4)[lVar1]));
  return;
}


