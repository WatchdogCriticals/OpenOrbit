// Unwind@1403633c0 @ 1403633c0 size=58

void Unwind_1403633c0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x48) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x50);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


