// FUN_14027ad78 @ 14027ad78 size=65

int FUN_14027ad78(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ec19((longlong)param_1 + 0xa0);
  if (iVar1 == 0) {
    FUN_14007ea27((longlong)param_1 + 8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


