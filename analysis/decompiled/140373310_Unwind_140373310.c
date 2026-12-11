// Unwind@140373310 @ 140373310 size=93

void Unwind_140373310(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x668) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x660));
  }
  *(undefined1 *)(param_2 + 0x68c) = 1;
  *(undefined1 *)(param_2 + 0x68b) = 1;
  return;
}


