// FUN_1402e6af9 @ 1402e6af9 size=166

void FUN_1402e6af9(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_14003022b((longlong)param_1 + 0x160);
  FUN_1402e12c6((longlong)param_1 + 0x100);
  FUN_1402d9e9d((longlong)param_1 + 0x10);
  FUN_1402e131d((longlong)param_1 + 0x138);
  plVar1 = *(longlong **)((longlong)param_1 + 0x1f8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1402b1a9f(*(undefined8 *)((longlong)param_1 + 0x1f8));
  }
  if (*(longlong *)((longlong)param_1 + 0x1c0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)param_1 + 0x1c0),
                  *(undefined8 *)((longlong)param_1 + 0x1c8),1,1);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402e6b91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


