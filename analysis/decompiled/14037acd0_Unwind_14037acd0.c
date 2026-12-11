// Unwind@14037acd0 @ 14037acd0 size=86

void Unwind_14037acd0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x2c0) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2c8));
  }
  *(undefined1 *)(param_2 + 0x2ee) = 0;
  return;
}


