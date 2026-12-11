// Unwind@1403787d0 @ 1403787d0 size=58

void Unwind_1403787d0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x90) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x88));
  }
  return;
}


