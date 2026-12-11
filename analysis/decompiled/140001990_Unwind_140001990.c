// Unwind@140001990 @ 140001990 size=77

void Unwind_140001990(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x68) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x70);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


