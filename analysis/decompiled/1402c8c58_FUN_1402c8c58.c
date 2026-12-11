// FUN_1402c8c58 @ 1402c8c58 size=49

void FUN_1402c8c58(longlong *param_1)

{
  HANDLE hHeap;
  
  if (*param_1 != 0) {
    FUN_1402c3e05(param_1 + 1);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c8c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


