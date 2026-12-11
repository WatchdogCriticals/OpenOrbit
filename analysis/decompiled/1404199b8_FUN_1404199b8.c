// FUN_1404199b8 @ 1404199b8 size=68

int FUN_1404199b8(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0xa0);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -0x20));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -0x20));
  }
  return iVar1;
}


