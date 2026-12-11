// FUN_14027c51c @ 14027c51c size=73

void FUN_14027c51c(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  HANDLE hHeap;
  
  if ((param_2 == 0) ||
     (uVar1 = param_2 * 0x18 + 0x27U & 0xfffffffffffffff0, param_2 + uVar1 == -0x11)) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014027c558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,(LPVOID)(param_1 - uVar1));
  return;
}


