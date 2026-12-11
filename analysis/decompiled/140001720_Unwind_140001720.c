// Unwind@140001720 @ 140001720 size=74

void Unwind_140001720(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x28) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x30);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


