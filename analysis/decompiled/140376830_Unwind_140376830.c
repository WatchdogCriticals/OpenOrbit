// Unwind@140376830 @ 140376830 size=86

void Unwind_140376830(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x478) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x480));
  }
  *(undefined1 *)(param_2 + 0x48f) = 1;
  return;
}


