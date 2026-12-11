// Unwind@140365060 @ 140365060 size=42

void Unwind_140365060(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x20));
  return;
}


