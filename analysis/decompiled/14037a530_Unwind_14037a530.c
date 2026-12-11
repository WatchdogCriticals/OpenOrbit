// Unwind@14037a530 @ 14037a530 size=66

void Unwind_14037a530(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x80) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x98));
  }
  return;
}


