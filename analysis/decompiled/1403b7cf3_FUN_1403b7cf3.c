// FUN_1403b7cf3 @ 1403b7cf3 size=76

void FUN_1403b7cf3(undefined8 *param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = (LPVOID)*param_1;
  FUN_1403b863e((longlong)lpMem + 0x10);
  FUN_1403b7870((longlong)lpMem + 0x10);
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b7d31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


