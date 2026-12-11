// Unwind@14035cc20 @ 14035cc20 size=83

void Unwind_14035cc20(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (0 < *(longlong *)(param_2 + 0x5f0)) {
    lpMem = *(LPVOID *)(param_2 + 0x5f8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


