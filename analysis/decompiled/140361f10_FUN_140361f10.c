// FUN_140361f10 @ 140361f10 size=60

LPVOID FUN_140361f10(DWORD param_1,SIZE_T param_2)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  
  hHeap = GetProcessHeap();
  if (hHeap == (HANDLE)0x0) {
    return (LPVOID)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000140361f3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = HeapAlloc(hHeap,param_1,param_2);
  return pvVar1;
}


