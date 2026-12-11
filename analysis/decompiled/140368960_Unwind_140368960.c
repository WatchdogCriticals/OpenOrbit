// Unwind@140368960 @ 140368960 size=66

void Unwind_140368960(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x20) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x28);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


