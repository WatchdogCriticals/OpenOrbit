// Unwind@14037a4e0 @ 14037a4e0 size=66

void Unwind_14037a4e0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x90) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x88));
  }
  return;
}


