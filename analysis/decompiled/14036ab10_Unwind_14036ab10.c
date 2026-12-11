// Unwind@14036ab10 @ 14036ab10 size=77

void Unwind_14036ab10(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x90) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x98);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


