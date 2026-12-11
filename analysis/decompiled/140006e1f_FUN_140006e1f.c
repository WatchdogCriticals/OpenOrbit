// FUN_140006e1f @ 140006e1f size=44

void FUN_140006e1f(LPVOID param_1,ulonglong param_2)

{
  HANDLE hHeap;
  
  if (0x10 < param_2) {
    param_1 = *(LPVOID *)((longlong)param_1 + -8);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140006e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


