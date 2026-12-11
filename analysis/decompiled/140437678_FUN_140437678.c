// FUN_140437678 @ 140437678 size=42

void FUN_140437678(longlong param_1,HANDLE param_2)

{
  if (param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000140437693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle(param_2);
    return;
  }
  if ((((uint)param_2 & 3) - 2 < 2) || (((ulonglong)param_2 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014043769e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((longlong)param_2 + 0x17))((longlong)param_2 + -1);
  return;
}


