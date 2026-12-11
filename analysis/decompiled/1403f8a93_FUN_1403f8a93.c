// FUN_1403f8a93 @ 1403f8a93 size=47

void FUN_1403f8a93(undefined8 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (param_1[1] == 0) {
    return;
  }
  lpMem = (LPVOID)*param_1;
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f8ab5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


