// FUN_1400bef83 @ 1400bef83 size=62

void FUN_1400bef83(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_140081623((longlong)param_1 + 0x18);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400befb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


