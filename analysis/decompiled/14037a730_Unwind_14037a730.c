// Unwind@14037a730 @ 14037a730 size=70

void Unwind_14037a730(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x70) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x68));
  }
  return;
}


