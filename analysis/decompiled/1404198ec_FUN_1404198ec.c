// FUN_1404198ec @ 1404198ec size=68

int FUN_1404198ec(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0xb8);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -8));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar1;
}


