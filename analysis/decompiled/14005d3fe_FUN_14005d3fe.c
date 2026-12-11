// FUN_14005d3fe @ 14005d3fe size=137

void FUN_14005d3fe(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x18),*(undefined8 *)((longlong)param_1 + 0x20),
                1,1);
  if (*(int *)((longlong)param_1 + 0x68) == 0) {
    plVar1 = *(longlong **)((longlong)param_1 + 0x70);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
    }
  }
  if (-1 < *(longlong *)((longlong)param_1 + 0x48)) {
    FUN_1400011d8(*(longlong *)((longlong)param_1 + 0x48),*(undefined8 *)((longlong)param_1 + 0x50),
                  1,1);
  }
  FUN_1400568d2((longlong)param_1 + 0x30);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014005d480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


