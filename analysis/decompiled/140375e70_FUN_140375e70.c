// FUN_140375e70 @ 140375e70 size=84

void FUN_140375e70(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_140375b50((longlong)param_1 + 0x10);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140375eb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


