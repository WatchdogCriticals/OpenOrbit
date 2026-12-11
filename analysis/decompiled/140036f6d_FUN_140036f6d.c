// FUN_140036f6d @ 140036f6d size=78

void FUN_140036f6d(int *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*param_1 == 0) {
    lpMem = *(LPVOID *)(param_1 + 2);
    if ((lpMem != (LPVOID)0x0) && (*(longlong *)(param_1 + 4) != 0)) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140036fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  else if (*param_1 == 1) {
    FUN_140036fbb(param_1 + 2);
    return;
  }
  return;
}


