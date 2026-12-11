// Unwind@140004760 @ 140004760 size=46

void Unwind_140004760(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x20));
  return;
}


