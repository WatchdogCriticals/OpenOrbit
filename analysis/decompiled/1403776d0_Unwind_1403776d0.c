// Unwind@1403776d0 @ 1403776d0 size=77

void Unwind_1403776d0(undefined8 param_1,longlong param_2)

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


