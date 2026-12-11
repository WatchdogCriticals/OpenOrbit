// FUN_1400481a6 @ 1400481a6 size=62

void FUN_1400481a6(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_140044370((longlong)param_1 + 0x20);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400481d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


