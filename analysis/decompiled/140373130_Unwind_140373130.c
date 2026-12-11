// Unwind@140373130 @ 140373130 size=87

void Unwind_140373130(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x660));
  *(undefined8 *)(param_2 + 0x628) = 1;
  *(undefined1 *)(param_2 + 0x68f) = 1;
  return;
}


