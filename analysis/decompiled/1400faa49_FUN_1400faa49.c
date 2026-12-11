// FUN_1400faa49 @ 1400faa49 size=83

void FUN_1400faa49(longlong param_1)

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
  FUN_1400fac03(param_1 + 0x30);
  FUN_1400a8643(param_1 + 0x1370);
  lpMem = *(LPVOID *)(param_1 + -8);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400faa95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


