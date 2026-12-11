// FUN_1402b1afa @ 1402b1afa size=63

void FUN_1402b1afa(LPVOID param_1,longlong param_2)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if ((*plVar1 == 0) && (7 < param_2 + 0x17U)) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402b1b32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


