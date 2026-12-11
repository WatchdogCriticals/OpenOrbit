// FUN_1403dd08f @ 1403dd08f size=138

void FUN_1403dd08f(LPVOID param_1)

{
  longlong *plVar1;
  LPVOID pvVar2;
  HANDLE pvVar3;
  
  FUN_1403d97fc((longlong)param_1 + 0x20);
  if (*(longlong *)((longlong)param_1 + 0x70) != 0) {
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x68);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  pvVar2 = *(LPVOID *)((longlong)param_1 + 0x90);
  if ((pvVar2 != (LPVOID)0x0) && (*(longlong *)((longlong)param_1 + 0x98) != 0)) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar2);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403dd10b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar3,0,param_1);
      return;
    }
  }
  return;
}


