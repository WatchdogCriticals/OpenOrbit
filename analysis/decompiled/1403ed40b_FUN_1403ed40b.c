// FUN_1403ed40b @ 1403ed40b size=146

void FUN_1403ed40b(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1403e593a((longlong)param_1 + 0x10);
  FUN_1403e593a((longlong)param_1 + 0xd0);
  FUN_1403e593a((longlong)param_1 + 400);
  FUN_1403e593a((longlong)param_1 + 0x250);
  FUN_1403e593a((longlong)param_1 + 0x310);
  FUN_1403e593a((longlong)param_1 + 0x3d0);
  FUN_1403e593a((longlong)param_1 + 0x490);
  FUN_1403e593a((longlong)param_1 + 0x550);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ed490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


