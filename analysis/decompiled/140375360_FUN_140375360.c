// FUN_140375360 @ 140375360 size=78

void FUN_140375360(longlong *param_1)

{
  if (*param_1 != 0) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if (param_1[2] != 0) {
    CloseHandle((HANDLE)param_1[3]);
  }
  if (param_1[4] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403753a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle((HANDLE)param_1[5]);
  return;
}


