// Unwind@14036b260 @ 14036b260 size=77

void Unwind_14036b260(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (**(longlong **)(param_2 + 0x50) != 0) {
    lpMem = *(LPVOID *)(*(longlong *)(param_2 + 0x50) + 8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


