// FUN_1402b1a9f @ 1402b1a9f size=91

void FUN_1402b1a9f(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1402b1b39(*(undefined8 *)((longlong)param_1 + 0x18),*(undefined8 *)((longlong)param_1 + 0x20))
  ;
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x10),*(undefined8 *)((longlong)param_1 + 0x18),
                8,0x1d0);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402b1aed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


