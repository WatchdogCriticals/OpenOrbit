// Unwind@14037b1a0 @ 14037b1a0 size=76

void Unwind_14037b1a0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x40a0) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x40a8));
  }
  return;
}


