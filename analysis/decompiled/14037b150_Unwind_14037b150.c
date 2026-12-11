// Unwind@14037b150 @ 14037b150 size=76

void Unwind_14037b150(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x40b8) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x40c0));
  }
  return;
}


