// FUN_1402d1816 @ 1402d1816 size=60

void FUN_1402d1816(longlong param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if ((10 < *(byte *)(param_1 + 0x58)) && (*(longlong *)(param_1 + 0x68) != 0)) {
    lpMem = *(LPVOID *)(param_1 + 0x60);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_1402b1a26(param_1);
  return;
}


