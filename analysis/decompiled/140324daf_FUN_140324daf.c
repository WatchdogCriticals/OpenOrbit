// FUN_140324daf @ 140324daf size=103

void FUN_140324daf(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x10),*(undefined8 *)((longlong)param_1 + 0x18),
                8,0x10);
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x28),*(undefined8 *)((longlong)param_1 + 0x30),
                8,0x10);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140324e09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


