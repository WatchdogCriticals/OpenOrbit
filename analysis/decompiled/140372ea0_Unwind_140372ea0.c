// Unwind@140372ea0 @ 140372ea0 size=86

void Unwind_140372ea0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x670) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x5a8));
  }
  *(undefined1 *)(param_2 + 0x67e) = 0;
  return;
}


