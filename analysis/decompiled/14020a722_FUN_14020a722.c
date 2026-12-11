// FUN_14020a722 @ 14020a722 size=66

int FUN_14020a722(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0x18);
  if (iVar1 == 0) {
    FUN_14020a8da(*(undefined8 *)(param_1 + 8));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar1;
}


