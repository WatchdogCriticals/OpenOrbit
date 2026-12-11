// FUN_14004350e @ 14004350e size=69

void FUN_14004350e(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  HANDLE hHeap;
  
  if ((param_2 == 0) || (uVar1 = param_2 * 4 + 0x13U & 0xfffffffffffffff0, param_2 + uVar1 == -0x11)
     ) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140043546. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,(LPVOID)(param_1 - uVar1));
  return;
}


