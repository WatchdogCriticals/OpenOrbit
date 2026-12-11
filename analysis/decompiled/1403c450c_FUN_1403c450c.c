// FUN_1403c450c @ 1403c450c size=49

void FUN_1403c450c(ulonglong *param_1)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (0x8000000000000027 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd8;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403c453b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((longlong)&DAT_140587230 + (longlong)(int)(&DAT_140587230)[lVar1]))
            (param_1,(code *)((longlong)&DAT_140587230 + (longlong)(int)(&DAT_140587230)[lVar1]));
  return;
}


