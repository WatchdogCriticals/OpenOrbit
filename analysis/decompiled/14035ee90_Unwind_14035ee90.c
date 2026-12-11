// Unwind@14035ee90 @ 14035ee90 size=60

void Unwind_14035ee90(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (0 < *(longlong *)(param_2 + 0x48)) {
    lpMem = *(LPVOID *)(*(longlong *)(param_2 + 0x50) + 8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


