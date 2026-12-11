// FUN_1400b7e4d @ 1400b7e4d size=60

void FUN_1400b7e4d(ulonglong *param_1)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (0x8000000000000027 < *param_1) {
    lVar1 = *param_1 + 0x7fffffffffffffd8;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400b7e87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((longlong)&DAT_14057e308 + (longlong)(int)(&DAT_14057e308)[lVar1]))
            ((code *)((longlong)&DAT_14057e308 + (longlong)(int)(&DAT_14057e308)[lVar1]));
  return;
}


