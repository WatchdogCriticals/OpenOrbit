// FUN_140074c0b @ 140074c0b size=61

void FUN_140074c0b(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_14007a030((longlong)param_1 + 0x10);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140074c41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


