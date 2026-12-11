// Unwind@14037ad30 @ 14037ad30 size=70

void Unwind_14037ad30(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2e0));
  return;
}


