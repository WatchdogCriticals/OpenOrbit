// FUN_1402c8ce4 @ 1402c8ce4 size=53

void FUN_1402c8ce4(char *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((*param_1 < '\v') || (*(longlong *)(param_1 + 0x10) == 0)) {
    return;
  }
  lpMem = *(LPVOID *)(param_1 + 8);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c8d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


