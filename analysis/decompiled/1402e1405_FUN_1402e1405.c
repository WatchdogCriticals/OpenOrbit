// FUN_1402e1405 @ 1402e1405 size=87

void FUN_1402e1405(LPVOID param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE pvVar2;
  
  if (*(longlong *)((longlong)param_1 + 0x38) != 0) {
    lpMem = *(LPVOID *)((longlong)param_1 + 0x30);
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,0,lpMem);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402e144e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar2,0,param_1);
      return;
    }
  }
  return;
}


