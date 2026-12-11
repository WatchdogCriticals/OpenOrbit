// FUN_14005f3d2 @ 14005f3d2 size=76

void FUN_14005f3d2(HMENU param_1,longlong param_2,UINT param_3,uint param_4,uint param_5,
                  LPCWSTR param_6)

{
  if (param_2 == 1) {
    InsertMenuW(param_1,param_3,param_4 | 0x400,(ulonglong)param_5,param_6);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014005f417. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AppendMenuW(param_1,param_4,param_5,param_6);
  return;
}


