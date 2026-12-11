// FUN_1402c39a9 @ 1402c39a9 size=57

void FUN_1402c39a9(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if ((longlong)param_1 - 1U < 0xfffffffffffffffe) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c39d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


