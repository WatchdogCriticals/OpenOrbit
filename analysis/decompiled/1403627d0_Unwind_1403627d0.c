// Unwind@1403627d0 @ 1403627d0 size=66

void Unwind_1403627d0(undefined8 param_1,longlong param_2)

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


