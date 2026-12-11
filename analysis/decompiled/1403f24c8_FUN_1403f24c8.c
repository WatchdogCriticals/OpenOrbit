// FUN_1403f24c8 @ 1403f24c8 size=80

void FUN_1403f24c8(LPVOID param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE pvVar2;
  
  lpMem = *(LPVOID *)((longlong)param_1 + 0x10);
  pvVar2 = GetProcessHeap();
  HeapFree(pvVar2,0,lpMem);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f250a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar2,0,param_1);
      return;
    }
  }
  return;
}


