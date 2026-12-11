// Unwind@140369d10 @ 140369d10 size=55

void Unwind_140369d10(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x20) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x28));
  }
  return;
}


