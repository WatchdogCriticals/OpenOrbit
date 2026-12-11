// FUN_1402c1882 @ 1402c1882 size=54

void FUN_1402c1882(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  FUN_1402c14eb();
  lpMem = *(LPVOID *)(param_1 + 0x90);
  FUN_14003aa23(lpMem);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c18b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


