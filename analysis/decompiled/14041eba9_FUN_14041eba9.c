// FUN_14041eba9 @ 14041eba9 size=57

int FUN_14041eba9(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ec19(param_1 + 0x14);
  if (iVar1 == 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar1;
}


