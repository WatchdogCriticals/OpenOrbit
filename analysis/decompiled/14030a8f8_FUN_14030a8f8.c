// FUN_14030a8f8 @ 14030a8f8 size=62

void FUN_14030a8f8(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1402db98e((longlong)param_1 + 0x10);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014030a929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


