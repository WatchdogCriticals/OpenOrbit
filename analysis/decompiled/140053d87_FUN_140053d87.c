// FUN_140053d87 @ 140053d87 size=81

void FUN_140053d87(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_140053dd8((longlong)param_1 + 0x18);
  plVar1 = *(longlong **)((longlong)param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140053e1e(*(undefined8 *)((longlong)param_1 + 0x20));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140053dcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


