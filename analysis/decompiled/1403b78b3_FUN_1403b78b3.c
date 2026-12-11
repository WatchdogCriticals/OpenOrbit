// FUN_1403b78b3 @ 1403b78b3 size=77

void FUN_1403b78b3(undefined8 *param_1)

{
  LPVOID lpMem;
  longlong *plVar1;
  HANDLE hHeap;
  
  lpMem = (LPVOID)*param_1;
  if (*(char *)((longlong)lpMem + 0x20) != '\x02') {
    plVar1 = *(longlong **)((longlong)lpMem + 0x18);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7b0d();
    }
  }
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b78f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


