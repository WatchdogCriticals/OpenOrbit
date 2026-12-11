// Unwind@14037bbd0 @ 14037bbd0 size=97

void Unwind_14037bbd0(undefined8 param_1,longlong param_2)

{
  LPVOID lpMem;
  HANDLE hHeap;
  
  *(undefined8 *)(param_2 + 0x100) = 0;
  if (*(longlong *)(param_2 + 0xf0) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0xf8);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


