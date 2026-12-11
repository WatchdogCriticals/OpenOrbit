// FUN_14005924f @ 14005924f size=132

void FUN_14005924f(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x18),*(undefined8 *)((longlong)param_1 + 0x20),
                1,1);
  if (*(int *)((longlong)param_1 + 0x60) == 0) {
    plVar1 = *(longlong **)((longlong)param_1 + 0x68);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
    }
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x30),*(undefined8 *)((longlong)param_1 + 0x38),
                8,0x20);
  FUN_1400568d2((longlong)param_1 + 0x48);
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400592cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


