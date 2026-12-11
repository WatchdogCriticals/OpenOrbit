// Unwind@140369a40 @ 140369a40 size=80

void Unwind_140369a40(undefined8 param_1,longlong param_2)

{
  HANDLE hHeap;
  
  if (*(longlong *)(param_2 + 0x70) - 1U < 0xfffffffffffffffe) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,*(LPVOID *)(param_2 + 0x78));
  }
  return;
}


