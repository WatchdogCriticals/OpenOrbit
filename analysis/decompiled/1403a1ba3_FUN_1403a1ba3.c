// FUN_1403a1ba3 @ 1403a1ba3 size=69

void FUN_1403a1ba3(int *param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*param_1 != -1) {
    FUN_14006893d();
    return;
  }
  lpMem = *(LPVOID *)(param_1 + 2);
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403a1bdb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


