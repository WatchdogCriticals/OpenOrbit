// FUN_140195901 @ 140195901 size=92

void FUN_140195901(longlong *param_1)

{
  CloseHandle((HANDLE)param_1[6]);
  CloseHandle((HANDLE)param_1[7]);
  if (*param_1 != 0) {
    CloseHandle((HANDLE)param_1[1]);
  }
  if (param_1[2] != 0) {
    CloseHandle((HANDLE)param_1[3]);
  }
  if (param_1[4] == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014019594f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle((HANDLE)param_1[5]);
  return;
}


