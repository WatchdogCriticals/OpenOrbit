// FUN_140419974 @ 140419974 size=68

int FUN_140419974(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0xa8);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -0x18));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -0x18));
  }
  return iVar1;
}


