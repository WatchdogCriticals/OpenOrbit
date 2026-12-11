// FUN_140061155 @ 140061155 size=77

void FUN_140061155(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x18),*(undefined8 *)((longlong)param_1 + 0x20),
                8,0x20);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014006119b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


