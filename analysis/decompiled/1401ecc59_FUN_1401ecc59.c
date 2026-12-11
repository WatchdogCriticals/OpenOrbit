// FUN_1401ecc59 @ 1401ecc59 size=74

int FUN_1401ecc59(longlong param_1)

{
  int iVar1;
  HANDLE hHeap;
  
  iVar1 = FUN_14041ee4c(param_1 + 0xa0);
  if (iVar1 == 0) {
    FUN_14007ea27(param_1 + 8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,(LPVOID)(param_1 + -8));
  }
  return iVar1;
}


