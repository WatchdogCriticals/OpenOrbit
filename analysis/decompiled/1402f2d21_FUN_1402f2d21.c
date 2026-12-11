// FUN_1402f2d21 @ 1402f2d21 size=56

void FUN_1402f2d21(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  FUN_1402f2d59();
  if (*(longlong *)(param_1 + 0x48) == 0) {
    return;
  }
  lpMem = *(LPVOID *)(param_1 + 0x40);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402f2d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


