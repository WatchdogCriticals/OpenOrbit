// FUN_140368e80 @ 140368e80 size=113

void FUN_140368e80(longlong *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  LPVOID pvVar1;
  longlong lVar2;
  
  lpMem = (LPVOID)param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    pvVar1 = lpMem;
    do {
      FUN_140368dc0(pvVar1);
      pvVar1 = (LPVOID)((longlong)pvVar1 + 0x38);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140368edf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


