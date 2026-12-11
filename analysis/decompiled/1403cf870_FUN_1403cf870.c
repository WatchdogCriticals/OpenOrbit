// FUN_1403cf870 @ 1403cf870 size=61

void FUN_1403cf870(ulonglong param_1,LPVOID param_2)

{
  HANDLE hHeap;
  
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    FUN_1403cf8ad((longlong)param_2 + 0x10);
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403cf8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_2);
  return;
}


