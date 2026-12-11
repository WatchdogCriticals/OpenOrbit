// FUN_140419a84 @ 140419a84 size=68

int FUN_140419a84(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0x88);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -0x38));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -0x38));
  }
  return iVar1;
}


