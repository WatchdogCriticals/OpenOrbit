// FUN_1403f2c60 @ 1403f2c60 size=88

void FUN_1403f2c60(LPVOID param_1)

{
  longlong lVar1;
  longlong *plVar2;
  HANDLE hHeap;
  
  plVar2 = *(longlong **)((longlong)param_1 + 0x10);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403f1b11();
  }
  LOCK();
  lVar1 = *(longlong *)((longlong)param_1 + 0x20);
  *(longlong *)((longlong)param_1 + 0x20) = 0;
  UNLOCK();
  if (lVar1 != 0) {
    FUN_1403f240a();
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar2 = (longlong *)((longlong)param_1 + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f2cab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


