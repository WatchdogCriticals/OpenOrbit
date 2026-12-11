// FUN_140369650 @ 140369650 size=80

void FUN_140369650(longlong *param_1)

{
  LPVOID lpMem;
  longlong lVar1;
  HANDLE hHeap;
  
  if (*param_1 == -2) {
    lVar1 = 0x10;
    if (param_1[1] == 0) {
      return;
    }
  }
  else {
    lVar1 = 8;
    if (*param_1 < 1) {
      return;
    }
  }
  lpMem = *(LPVOID *)((longlong)param_1 + lVar1);
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140369688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


