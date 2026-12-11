// FUN_1403b9364 @ 1403b9364 size=62

void FUN_1403b9364(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1403b25b3((longlong)param_1 + 0x18);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b9395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


