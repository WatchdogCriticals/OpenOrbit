// FUN_140419ac8 @ 140419ac8 size=68

int FUN_140419ac8(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0x80);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -0x40));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -0x40));
  }
  return iVar1;
}


