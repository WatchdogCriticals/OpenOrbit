// Unwind@1403785e0 @ 1403785e0 size=56

void Unwind_1403785e0(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x78) != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x80));
  }
  return;
}


