// Unwind@14036cc00 @ 14036cc00 size=70

void Unwind_14036cc00(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x2d8));
  return;
}


