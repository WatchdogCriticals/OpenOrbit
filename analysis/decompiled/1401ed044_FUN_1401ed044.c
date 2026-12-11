// FUN_1401ed044 @ 1401ed044 size=72

int FUN_1401ed044(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0x18);
  if (iVar1 == 0) {
    FUN_1401ec5d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar1;
}


