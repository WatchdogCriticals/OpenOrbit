// FUN_14038430c @ 14038430c size=73

void FUN_14038430c(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if ((undefined1 *)((longlong)&(*(HICON *)((longlong)param_1 + 0x10))[-1].unused + 3U) <
      (undefined1 *)0xfffffffffffffffe) {
    DestroyIcon(*(HICON *)((longlong)param_1 + 0x10));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140384348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


