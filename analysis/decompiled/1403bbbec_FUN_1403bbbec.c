// FUN_1403bbbec @ 1403bbbec size=84

void FUN_1403bbbec(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  if (*(longlong *)((longlong)param_1 + 0x10) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)param_1 + 0x10),*(undefined8 *)((longlong)param_1 + 0x18),
                  1,1);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403bbc33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


