// FUN_14020a5f5 @ 14020a5f5 size=65

int FUN_14020a5f5(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_14020a917((LPVOID)(param_1 + -8));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar1;
}


