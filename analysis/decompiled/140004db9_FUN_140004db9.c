// FUN_140004db9 @ 140004db9 size=49

void FUN_140004db9(LPVOID param_1)

{
  HANDLE hHeap;
  
  if (*(int *)((longlong)param_1 + 8) == 2) {
    FUN_140004ded((longlong)param_1 + 0x10);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140004de3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


