// FUN_140419930 @ 140419930 size=68

int FUN_140419930(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0xb0);
  if (iVar1 == 0) {
    FUN_140416bb3((LPVOID)(param_1 + -0x10));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -0x10));
  }
  return iVar1;
}


