// FUN_140419bd6 @ 140419bd6 size=61

int FUN_140419bd6(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_140384eae(param_1);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


