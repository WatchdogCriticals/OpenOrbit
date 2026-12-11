// FUN_1400e35b7 @ 1400e35b7 size=83

void FUN_1400e35b7(longlong param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f1a4e(*(undefined8 *)(param_1 + 0x20));
  }
  FUN_1400e3765(param_1 + 0x30);
  FUN_1400a8643(param_1 + 0x9e0);
  lpMem = *(LPVOID *)(param_1 + -8);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400e3603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


