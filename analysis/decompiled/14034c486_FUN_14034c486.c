// FUN_14034c486 @ 14034c486 size=64

void FUN_14034c486(longlong param_1)

{
  HANDLE hHeap;
  
  if (-2 < param_1) {
    return;
  }
  if (*(short *)(param_1 * 2) < 0) {
    FUN_14047d0a6((LPVOID)(param_1 * 2));
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014034c4af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,(LPVOID)(param_1 * 2));
  return;
}


