// FUN_14042b1aa @ 14042b1aa size=56

void FUN_14042b1aa(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  plVar1 = *(longlong **)((longlong)param_1 + 0x10);
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_14042b0df(*(undefined8 *)((longlong)param_1 + 0x10),
                  *(undefined8 *)((longlong)param_1 + 0x18));
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014042b1db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


