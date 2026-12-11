// Unwind@140002e40 @ 140002e40 size=77

void Unwind_140002e40(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0xa0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0xa8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


