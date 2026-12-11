// FUN_1403b7d8b @ 1403b7d8b size=126

void FUN_1403b7d8b(undefined8 *param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  lpMem = (LPVOID)*param_1;
  FUN_1403b84b2((longlong)lpMem + 0x10);
  FUN_1403b7870((longlong)lpMem + 0x10);
  FUN_1403b7c51(*(undefined8 *)((longlong)lpMem + 0xd0),*(undefined8 *)((longlong)lpMem + 0xd8));
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 200),*(undefined8 *)((longlong)lpMem + 0xd0),8,
                0x10);
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)lpMem + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b7dfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


