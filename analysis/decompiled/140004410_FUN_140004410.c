// FUN_140004410 @ 140004410 size=55

void FUN_140004410(longlong *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*param_1 == 0) {
    return;
  }
  lpMem = (LPVOID)param_1[1];
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140004439. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


