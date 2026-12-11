// FUN_1402d1bd1 @ 1402d1bd1 size=69

void FUN_1402d1bd1(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  HANDLE hHeap;
  
  if ((param_2 == 0) || (uVar1 = param_2 * 8 + 0x17U & 0xfffffffffffffff0, param_2 + uVar1 == -0x11)
     ) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402d1c09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,(LPVOID)(param_1 - uVar1));
  return;
}


