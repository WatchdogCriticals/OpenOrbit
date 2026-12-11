// FUN_14017e258 @ 14017e258 size=83

void FUN_14017e258(longlong param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f1b11(*(undefined8 *)(param_1 + 0x20));
  }
  FUN_14017a1db(param_1 + 0x30);
  FUN_1400a8643(param_1 + 0x3170);
  lpMem = *(LPVOID *)(param_1 + -8);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014017e2a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


