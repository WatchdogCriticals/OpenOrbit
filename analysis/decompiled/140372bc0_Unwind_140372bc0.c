// Unwind@140372bc0 @ 140372bc0 size=86

void Unwind_140372bc0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x650) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x640));
  }
  *(undefined1 *)(param_2 + 0x67d) = 1;
  return;
}


