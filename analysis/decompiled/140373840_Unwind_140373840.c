// Unwind@140373840 @ 140373840 size=96

void Unwind_140373840(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x5b0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x5b8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x68c) = 1;
  *(undefined1 *)(param_2 + 0x68b) = 1;
  return;
}


