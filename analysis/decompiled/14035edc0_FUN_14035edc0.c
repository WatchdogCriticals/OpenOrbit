// FUN_14035edc0 @ 14035edc0 size=55

void FUN_14035edc0(longlong *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*param_1 < 1) {
    return;
  }
  lpMem = (LPVOID)param_1[1];
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014035ede9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


