// FUN_1404198ac @ 1404198ac size=64

int FUN_1404198ac(LPVOID param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c((longlong)param_1 + 0xc0);
  if (iVar1 == 0) {
    FUN_140416bb3(param_1);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  return iVar1;
}


