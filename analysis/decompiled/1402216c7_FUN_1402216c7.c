// FUN_1402216c7 @ 1402216c7 size=52

void FUN_1402216c7(LPVOID param_1)

{
  HANDLE hHeap;
  
  FUN_140024460((longlong)param_1 + 8);
  FUN_140024460((longlong)param_1 + 0x38);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402216f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


