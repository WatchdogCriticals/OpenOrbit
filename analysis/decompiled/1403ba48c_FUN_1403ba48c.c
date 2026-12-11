// FUN_1403ba48c @ 1403ba48c size=116

void FUN_1403ba48c(LPVOID param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  HANDLE pvVar4;
  
  lVar2 = *(longlong *)((longlong)param_1 + 0x20);
  if ((lVar2 != 0) && (lVar3 = lVar2 * 0x10 + 0x10, lVar2 + lVar3 != -0x11)) {
    lVar2 = *(longlong *)((longlong)param_1 + 0x18);
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,(LPVOID)(lVar2 - lVar3));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403ba4f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,param_1);
      return;
    }
  }
  return;
}


