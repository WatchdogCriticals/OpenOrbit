// Unwind@1403634c0 @ 1403634c0 size=54

void Unwind_1403634c0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x38) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x40);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


