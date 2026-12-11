// Unwind@1403777c0 @ 1403777c0 size=77

void Unwind_1403777c0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x88) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x90);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


