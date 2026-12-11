// FUN_1403b9ffa @ 1403b9ffa size=62

void FUN_1403b9ffa(undefined8 *param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = (LPVOID)*param_1;
  FUN_1403b5da0((longlong)lpMem + 0x18);
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba02b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


