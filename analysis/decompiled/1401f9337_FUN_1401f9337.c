// FUN_1401f9337 @ 1401f9337 size=116

void FUN_1401f9337(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1401f8ee9(*(undefined8 *)((longlong)param_1 + 0x40),*(undefined8 *)((longlong)param_1 + 0x48))
  ;
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x38),*(undefined8 *)((longlong)param_1 + 0x40),
                8,0x58);
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x10),*(undefined8 *)((longlong)param_1 + 0x18),
                1,1);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001401f939e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


