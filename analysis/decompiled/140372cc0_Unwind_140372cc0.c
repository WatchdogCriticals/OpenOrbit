// Unwind@140372cc0 @ 140372cc0 size=86

void Unwind_140372cc0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x5a8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x670));
  }
  *(undefined1 *)(param_2 + 0x67d) = 0;
  return;
}


