// Unwind@1403731f0 @ 1403731f0 size=96

void Unwind_1403731f0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x4d0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x4d8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  *(undefined1 *)(param_2 + 0x68c) = 1;
  *(undefined1 *)(param_2 + 0x68b) = 1;
  return;
}


