// Unwind@14036a2a0 @ 14036a2a0 size=74

void Unwind_14036a2a0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x40) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x48);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


